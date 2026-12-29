// name: NormalizeInputCode  // src: GUESS (confidence: low) (switch folds groups of codes to one canonical value, default returns input unchanged)
// sub_14101f0a0: canonicalizes specific enum/key codes via switch jump table
extern "C" unsigned int sub_14101f0a0(unsigned int code /* src: GUESS (low) */) {
    switch (code) {
    case 0x1Bu:
    case 0x1Cu:
    case 0x1Eu:
    case 0x1Fu:
    case 0x20u:
        return 0x1Du;
    case 0x46u:
    case 0x47u:
        return 0x48u;
    case 0x49u:
    case 0x4Au:
        return 0x4Bu;
    case 0x4Cu:
    case 0x4Du:
        return 0x4Eu;
    default:
        return code;
    }
}
