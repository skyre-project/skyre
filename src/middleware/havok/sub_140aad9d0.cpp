// name: hkStringBuf::operator==  // src: HAVOK_SDK (called from a matched function 1.000; the same name in the 2010.2.0-r1 x86 libraries; declared int hkStringBuf::operator==(char const *)const)
// sub_140aad9d0: forwards (a1,a2) to sub_140aad980 and returns (result == 0).
extern "C" void sub_140aad980(char* a);

extern "C" unsigned int sub_140aad9d0(unsigned char** stringRef /* src: GUESS (medium) */, long long other /* name src: FO4_PDB */) {
    return ((unsigned int (*)(unsigned char**, long long))sub_140aad980)(stringRef, other) == 0;
}
