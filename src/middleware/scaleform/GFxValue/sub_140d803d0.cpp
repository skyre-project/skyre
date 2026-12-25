// name: GFxFileKeyData_CalcHash  // src: GUESS (confidence: low) (exclusive or of the pointers from +0x10 to +0x50, mixed with a shift by 7)
// sub_140d803d0: XOR-fold of qwords [+0x10..+0x50] followed by t ^ (t >> 7).
#include <stdint.h>

extern "C" unsigned __int64 sub_140d803d0(unsigned __int64* a1) {
    unsigned __int64 s = a1[2] ^ a1[3] ^ a1[4] ^ a1[5] ^ a1[6] ^ a1[7] ^ a1[8] ^ a1[9] ^ a1[10];
    unsigned __int64 t = a1[2] ^ a1[3] ^ a1[4] ^ a1[5] ^ a1[6] ^ a1[7] ^ a1[8] ^ a1[9] ^ a1[10];
    return t ^ (s >> 7);
}
