// name: ComputeStringHashMod513  // src: GUESS (confidence: medium) (base-33 0x21 rolling string hash reduced modulo 513 0x201; free function, no class context)
// sub_140f1adb0: computes base-33 string hash modulo 513 with 4-byte unrolled prefix
struct Opaque_140f1adb0_a1;
extern "C" unsigned int sub_140f1adb0(Opaque_140f1adb0_a1* unusedArg /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */, unsigned int length /* src: GUESS (medium) */) {
    (void)unusedArg;
    unsigned int hash = 0;
    for (unsigned int i = 0; i < (length & 0xFFFFFFFCu); i += 4) {
        hash = (unsigned int)text[3] + 0x21u * ((unsigned int)text[2] + 0x21u * ((unsigned int)text[1] + 0x21u * ((unsigned int)text[0] + 0x21u * hash)));
        text += 4;
    }
    while (*text) {
        char c = *text++;
        hash = (unsigned int)c + 0x21u * hash;
    }
    return hash % 0x201u;
}
