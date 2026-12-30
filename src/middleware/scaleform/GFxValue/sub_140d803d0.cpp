// name: GFxFileKeyData_CalcHash  // src: GUESS (confidence: low) (exclusive or of the pointers from +0x10 to +0x50, mixed with a shift by 7)
// sub_140d803d0: XOR-fold of qwords [+0x10..+0x50] followed by t ^ (t >> 7).
#include <stdint.h>

extern "C" unsigned __int64 sub_140d803d0(unsigned __int64* words /* src: GUESS (medium) */) {
    unsigned __int64 s = words[2] ^ words[3] ^ words[4] ^ words[5] ^ words[6] ^ words[7] ^ words[8] ^ words[9] ^ words[10];
    unsigned __int64 t = words[2] ^ words[3] ^ words[4] ^ words[5] ^ words[6] ^ words[7] ^ words[8] ^ words[9] ^ words[10];
    return t ^ (s >> 7);
}
