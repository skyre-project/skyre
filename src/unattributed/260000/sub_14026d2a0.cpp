// name: GetBufferSizeFromIndex  // src: GUESS (confidence: low) (switch maps index 1/2/4 to 0x8000/0x10000/0x20000, default 0x8000; called only from TESEffectShader:)
// Maps index (1, 2, 4) to size constant (0x8000, 0x10000, 0x20000).
extern "C" unsigned int sub_14026d2a0(int index /* src: GUESS (medium) */) {
    switch (index) {
    case 1:
        return 0x8000;
    case 2:
        return 0x10000;
    case 4:
        return 0x20000;
    default:
        return 0x8000;
    }
}
