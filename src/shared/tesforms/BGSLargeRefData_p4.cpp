// BGSLargeRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLargeRefData.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BGSLargeRefData.cpp.
#include "types/BGSLargeRefData.h"
#include "skd_ints.h"
namespace {
// Struct_140290ae0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140290ae0_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x18];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0x30];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140290ae0_self) == 0x68, "Struct_140290ae0_self layout");
}
extern "C" long long sub_140293060(void* self, int* p);
extern "C" __declspec(thread) int core1_tlsAllocTag;

// sub_140290ae0  name: BGSLargeRefData::RemoveOverlapDataForRef  // src: LE_MAP (?RemoveOverlapDataForRef@BGSLargeRefData@@QAEXI@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 3.7 above the next one)
// sub_140290ae0: sets TLS tag to 0x6B around two calls to sub_140293060, returns second call's result.
long long BGSLargeRefData::RemoveOverlapDataForRef(int tag /* src: GUESS (medium) */) {
    SKD_FN(140290ae0);
    Struct_140290ae0_self* self /* src: GUESS (medium) */ = (Struct_140290ae0_self*)this;
    int argTag = tag;  // src: GUESS (medium)
    int* tlsTagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    int savedTag = *tlsTagSlot;  // src: GUESS (medium)
    // Tag stays 0x6B across both calls and is restored afterwards.
    *tlsTagSlot = 0x6B;
    sub_140293060(&self->unk60, &argTag);
    s64 result = sub_140293060(self, &argTag);  // src: GUESS (low)
    *tlsTagSlot = savedTag;
    return result;
}
