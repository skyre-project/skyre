// hkpPhysicsData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpPhysicsData.h
#include "types/hkpPhysicsData.h"
#include <stdint.h>
namespace {
// Struct_140ba1a60_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba1a60_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_140ba1a60_p) == 0x28, "Struct_140ba1a60_p layout");
}
extern "C" char vtbl_1419fac20[];

// sub_140ba1a60  name: hkpPhysicsData::hkpPhysicsData  // src: EXE (RTTI hkpPhysicsData; constructor stores vtbl_1419fac20)
// locals: src: GUESS (confidence: high) (named from their use)
// hkpPhysicsData::hkpPhysicsData
void* hkpPhysicsData::Construct_140ba1a60() {
    SKD_FN(140ba1a60);
    Struct_140ba1a60_p* self = (Struct_140ba1a60_p*)this;
    hkpPhysicsData* p = (hkpPhysicsData*)self;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;
    ((*(void**)p)) = vtbl_1419fac20;
    p->systems.data = 0;
    p->systems.size = 0;
    p->systems.capacityAndFlags = 0x80000000u;
    p->worldCinfo = 0;
    return self;
}
