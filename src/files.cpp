#include <iostream>
#include <fstream>
#include <cstring>

char digitToChar(char c){
    char res = 0;
    if (c < 10)
        res = c + '0';
    else
        res = c + 'A' - 10;
    return res;
}

int main(int argc, char* argv[]){

    const char* infile_name = argv[1];
    std::ifstream in(infile_name);
    if (!in){
        std::cerr << "Input file error\n";
        return 1;
    }

    // int x;
    // in >> x;

    // std::cout << x << '\n';

    char buf[32];
    in.get(buf, 32, 'a');
    std::cout << buf << '\n';
    // std::cout << strlen(buf) << '\n';
    for (int idx = 0; buf[idx] != 0; ++idx)
        std::cout << (int) buf[idx] << ' ';
    std::cout << '\n';

    in.close();

    std::ifstream in_bin(infile_name, std::ios::binary);

    constexpr int READ_SZ = 16;
    unsigned char u_buf[16];
    in_bin.read((char*)u_buf, READ_SZ);
    for (int idx = 0; idx < READ_SZ; ++idx){
        char lower_bits = (u_buf[idx] & 0xF);
        // char lower_bits = (u_buf[idx] & 0b1111);
        // char lower_bits = (u_buf[idx] & 017);
        // char lower_bits = (u_buf[idx] & 15);
        char upper_bits = (u_buf[idx] >> 4);
        std::cout << digitToChar(upper_bits) << digitToChar(lower_bits) << ' ';
    }
        // std::cout << (int) buf[idx] << ' ';
    std::cout << '\n';

    // in.get();

    // in.get(buf, 32);
    // std::cout << buf << '\n';

    // in.getline(buf, 32);
    // std::cout << buf << '\n';

    // in.getline(buf, 32);
    // std::cout << buf << '\n';


    return 0;
}