// name: hkpMoppCompilerInput::hkpMoppCompilerInput  // src: GUESS (confidence: high) (sets default fit tolerances and flags of the input that goes to hkpMoppUtility::buildCode)
// sub_1410ec5f0: initializes a 0x21-byte parameter struct with default values
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ec5f0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ec5f0_p_2 {
    unsigned char _pad_0[0x1F];
    unsigned char unk1F[0x1];  // 1F  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ec5f0_p_2) == 0x20, "Struct_1410ec5f0_p_2 layout");
}

namespace {
// Struct_1410ec5f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ec5f0_p {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned short unk1C;               // 1C
    unsigned char unk1E;                // 1E
    unsigned char _pad_1F[0x1];
};
static_assert(sizeof(Struct_1410ec5f0_p) == 0x20, "Struct_1410ec5f0_p layout");
}

extern "C" __m128 DAT_141a97220;

extern "C" void* sub_1410ec5f0(Struct_1410ec5f0_p* tolerances /* src: GUESS (low) */) {
    Struct_1410ec5f0_p* p = tolerances;
    *(__m128*)p = kVec4_0p05_0p05_0p05_0;
    p->unk18 = 0x3E99999A;
    p->unk10 = 0x3ECCCCCD;
    p->unk14 = 0x3DCCCCCD;
    p->unk1C = 0x0101;
    *(uint16_t*)((Struct_1410ec5f0_p_2*)p)->unk1F = 0x0001;
    p->unk1E = 0;
    return tolerances;
}
