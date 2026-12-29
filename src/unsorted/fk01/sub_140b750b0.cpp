// name: hkpStiffSpringConstraintData::hkpStiffSpringConstraintData  // src: GUESS (confidence: high) (stores vtbl_1419f3500 at offset 0, zeroes fields, returns this; comment names the class)
// hkpStiffSpringConstraintData constructor
#include "types/hkpStiffSpringConstraintData.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140b750b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpStiffSpringConstraintData at the same offsets
struct Struct_140b750b0_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned short unk20;  // 20
    unsigned char _pad_22[0x2E];
    unsigned short unk50;  // 50
    unsigned char _pad_52[0x2];
    unsigned int atoms_spring_length;  // 54
};
static_assert(sizeof(Struct_140b750b0_p) == 0x58, "Struct_140b750b0_p layout");
}

extern "C" char vtbl_1419f3500[];

extern "C" void* sub_140b750b0(Struct_140b750b0_p* springData /* src: GUESS (medium) */) {
    hkpStiffSpringConstraintData* p = (hkpStiffSpringConstraintData*)springData;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;
    ((*(void**)p)) = vtbl_1419f3500;
    p->userData = 0;
    p->atoms.pivots.type = 3;
    __m128 zero = _mm_setzero_ps();
    p->atoms.spring.type = 6;
    _mm_store_ps((float*)&p->atoms.pivots.translationA, zero);
    _mm_store_ps((float*)&p->atoms.pivots.translationB, zero);
    *(unsigned int*)&p->atoms.spring.length = 0;
    return springData;
}
