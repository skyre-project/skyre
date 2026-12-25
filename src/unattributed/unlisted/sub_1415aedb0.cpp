// name: LZ4_compressBound  // src: GUESS (confidence: high) (Formula is inputSize + inputSize/255 + 16 with the 0x7E000000 LZ4 max-input guard, matching LZ4's bo)
// sub_1415aedb0 -- LZ4_compressBound(inputSize).
extern "C" int sub_1415aedb0(unsigned inputSize) {
    if (inputSize > 0x7E000000u)
        return 0;
    return (int)inputSize / 255 + (int)inputSize + 16;
}
