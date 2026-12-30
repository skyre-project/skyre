// name: hkbKeyframeBonesModifier::~hkbKeyframeBonesModifier_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbKeyframeBonesModifier::~hkbKeyframeBonesModifier; releases its counted members, frees its arrays, destroys its strings and ends in the base class's part)
// sub_140ae0fe0: releases RefObj at +0x60 and buffer at +0x50, resets state at +0x5c, then tail-calls sub_140ad1a70.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae0fe0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae0fe0_p {
    unsigned char _pad_0[0x38];
    unsigned char name;  // 38  src: GUESS (low)
    unsigned char _pad_39[0x17];
    void* entries;                        // 50  src: GUESS (medium)
    int entryCount;                          // 58  src: GUESS (medium)
    int capacityAndFlags;                          // 5C  src: GUESS (medium)
    void* referencedObject;                        // 60  src: GUESS (low)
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
    RefObj* r = (RefObj*)p->referencedObject;
    if (r)
        hkReferencedObject_RemoveReference(r);
    p->referencedObject = 0;
    int v = p->capacityAndFlags;
    p->entryCount = 0;
    if (v >= 0) {
        unsigned sz = 0x30u * ((unsigned)v & 0x3FFFFFFFu);
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->entries, sz);
    }
    p->entries = 0;
    p->capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&p->name);
    hkbNode_dtor_d1a70(self);
}
