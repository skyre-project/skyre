// name: hkbKeyframeBonesModifier::~hkbKeyframeBonesModifier_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbKeyframeBonesModifier::~hkbKeyframeBonesModifier; releases its counted members, frees its arrays, destroys its strings and ends in the base class's part)
// sub_140ae0fe0: releases RefObj at +0x60 and buffer at +0x50, resets state at +0x5c, then tail-calls sub_140ad1a70.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae0fe0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae0fe0_p {
    unsigned char _pad_0[0x38];
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x17];
    void* unk50;                        // 50
    int unk58;                          // 58
    int unk5C;                          // 5C
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_140ae0fe0_p) == 0x68, "Struct_140ae0fe0_p layout");
}
struct RefObj;
struct Obj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" char DAT_1420bce08[];

extern "C" void sub_140ae0fe0(Obj* self) {
    Struct_140ae0fe0_p* p = (Struct_140ae0fe0_p*)self;
    RefObj* r = (RefObj*)p->unk60;
    if (r)
        hkReferencedObject_RemoveReference(r);
    p->unk60 = 0;
    int v = p->unk5C;
    p->unk58 = 0;
    if (v >= 0) {
        unsigned sz = 0x30u * ((unsigned)v & 0x3FFFFFFFu);
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->unk50, sz);
    }
    p->unk50 = 0;
    p->unk5C = 0x80000000u;
    hkStringPtr_dtor(&p->unk38);
    hkbNode_dtor_d1a70(self);
}
