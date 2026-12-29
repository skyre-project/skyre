// name: BSLightingShader::func  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Bitfield flag transform helper
extern "C" unsigned int sub_1415896a0(unsigned int flags /* src: GUESS (medium) */) {
    unsigned int result = flags & 0x48007u;
    if (flags & 0x20A00u)
        result |= 0x200u;
    return result | (flags & 0x3F000000u);
}
