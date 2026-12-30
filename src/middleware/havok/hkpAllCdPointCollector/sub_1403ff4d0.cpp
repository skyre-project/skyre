#include "global_names.h"
// name: hkpAllCdPointCollector::hkpAllCdPointCollector_1403ff4d0  // src: EXE (constructor, RTTI: sets the vtable of hkpAllCdPointCollector)
// sub_1403ff4d0: hkpAllCdPointCollector constructor (vtable, inline array at +0x20, zero trailing fields)

namespace {
// Struct_1403ff4d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpAllCdPointCollector at the same offsets
struct Struct_1403ff4d0_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int earlyOutDistance;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* hits;                        // 10
    int hitCount;                          // 18  src: GUESS (medium)
    int capacityAndFlags;                          // 1C  src: GUESS (medium)
    unsigned char inlineHits[0x200];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk220;                   // 220
    unsigned char unk228;               // 228
    unsigned char _pad_229[0x3];
    int unk22C;  // 22C
};
static_assert(sizeof(Struct_1403ff4d0_p) == 0x230, "Struct_1403ff4d0_p layout");
}
extern "C" char DAT_141867190[];

extern "C" void* sub_1403ff4d0(Struct_1403ff4d0_p* self /* src: GUESS (high) */) {
    Struct_1403ff4d0_p* p = self;
    try {
        p->vtbl = hkpAllCdPointCollector_vftable;
        p->hits = &p->inlineHits;
        p->capacityAndFlags = 0x80000008;
        p->hitCount = 0;
        p->earlyOutDistance = 0x7F7FFFEEu;
        p->unk220 = 0;
        p->unk228 = 0;
        p->unk22C = 0;
    } catch (...) {
        throw;
    }
    return p;
}
