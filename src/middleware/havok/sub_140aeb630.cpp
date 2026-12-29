// name: hkbClipGenerator::hkbClipGenerator  // src: LE_MAP (??0hkbClipGenerator@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140aeb630 -- Havok class finish-loading constructor (base vptr 0x1419c0800 -> 0x1419e3418): empty array header at
// +0x18 {data, size, capacity|DONT_DEALLOCATE}, +0x28 byte 0, member ctors (sub_140aa77c0, flag passed on) at +0x38
// and +0x48, +0x40 u16 = 0xffff, empty arrays at +0x78/+0xe0, +0x88/+0x90/+0xa0/+0x30 = 0. Returns this.
#include "types/hkbClipGenerator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[], DAT_1419e3418[];
extern "C" void* hkStringPtr_ctor_a77c0(void* member, int finishFlag);  // 140aa77c0

extern "C" hkbClipGenerator* sub_140aeb630(hkbClipGenerator* self, int f) {
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    ((char*)self)[0x28] = 0;
    *(char**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(&self->name, f);
    self->id = 0xffff;
    *(char**)self = hkbClipGenerator_vftable;
    hkStringPtr_ctor_a77c0(&self->animationName, f);
    self->animDatas.data = 0;
    self->animDatas.size = 0;
    self->animDatas.capacityAndFlags = 0x80000000;
    self->animationControl = nullptr;
    self->originalTriggers = nullptr;
    self->binding = nullptr;
    self->echos.data = 0;
    self->echos.size = 0;
    self->echos.capacityAndFlags = 0x80000000;
    *(void**)&self->userData = 0;
    return self;
}
