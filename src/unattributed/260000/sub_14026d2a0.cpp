// name: OldEffectShaderFlags::MapParticleFlag  // src: GUESS (confidence: medium) (old bits 1, 2, 4 become the animated and greyscale particle flags when loading old effect shaders)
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
