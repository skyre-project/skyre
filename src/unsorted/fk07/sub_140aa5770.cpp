// name: hkString::toUpper  // src: FO4_PDB (order: between 140aa54e0 and 140aa5790; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 15, here 15)
// Converts ASCII lowercase 'a'-'z' to uppercase 'A'-'Z'; returns unsigned byte otherwise.
extern "C" unsigned int sub_140aa5770(int c) {
    if (static_cast<unsigned char>(c - 0x61) <= 0x19u)
        return c - 0x20;
    return static_cast<unsigned char>(c);
}
