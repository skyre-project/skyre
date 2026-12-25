// name: BSLightingShader::func  // src: COMMONLIB (CommonLibSSE-po3)
// Bitfield flag transform helper
extern "C" unsigned int sub_1415896a0(unsigned int a1) {
    unsigned int v1 = a1 & 0x48007u;
    if (a1 & 0x20A00u)
        v1 |= 0x200u;
    return v1 | (a1 & 0x3F000000u);
}
