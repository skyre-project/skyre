// name: GetTransformRecursive  // src: LE_MAP (?GetTransformRecursive@@YAXPAVNiAVObject@@0AAVNiTransform@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 10.2)
// sub_141080c30: recursive chain walk; at target tail-calls sub_140ef5b60, else copies a 0x34-byte record from sub_1403059a0 into out.
#include "types/NiAVObject.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_141080c30_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141080c30_out {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141080c30_out) == 0x38, "Struct_141080c30_out layout");
}

extern "C" float* NiTransform_times(void* A, void* out, void* B);  // 1403059a0
extern "C" float NiTransform_MakeIdentity(void* a);  // 140ef5b60
extern "C" void sub_141080c30(NiAVObject* node /* src: GUESS (medium) chain node */,
                              char* target /* src: GUESS (high) compared against node */,
                              Struct_141080c30_out* out /* src: GUESS (high) receives 0x34-byte record */);

extern "C" void sub_141080c30(NiAVObject* node /* src: GUESS (medium) chain node */,
                              char* target /* src: GUESS (high) compared against node */,
                              Struct_141080c30_out* out /* src: GUESS (high) receives 0x34-byte record */) {
    if (node) {
        if ((char*)node == target) {
            NiTransform_MakeIdentity(out);
        } else {
            char tmp[72];  // src: GUESS (low) scratch buffer for callee result
            sub_141080c30((NiAVObject*)node->parent, target, out);
            Struct_141080c30_out* rec = (Struct_141080c30_out*)NiTransform_times(out, tmp, &node->local);  // src: GUESS (medium) record returned by callee
            _mm_storeu_si128((__m128i*)out, _mm_loadu_si128((const __m128i*)rec));
            _mm_storeu_si128((__m128i*)&out->unk10, _mm_loadu_si128((const __m128i*)&rec->unk10));
            out->unk20 = rec->unk20;
            out->unk24 = rec->unk24;
            out->unk28 = rec->unk28;
            out->unk2C = rec->unk2C;
            out->unk30 = rec->unk30;
        }
    }
}
