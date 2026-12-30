// name: hkbEventsFromRangeModifier::~hkbEventsFromRangeModifier_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbEventsFromRangeModifier::~hkbEventsFromRangeModifier; releases its counted members, frees its arrays, destroys its strings and ends in the base class's part)
// sub_140ae0c40: release/reset object state at +0x58/+0x60/+0x6c then tail-call sub_140ad1a70
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae0c40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae0c40_p {
    unsigned char _pad_0[0x38];
    unsigned char name;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x1F];
    void* unk58;                        // 58
    void* elements;                        // 60  src: GUESS (medium)
    int elementCount;                          // 68  src: GUESS (medium)
    unsigned int elementCapacity;                 // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae0c40_p) == 0x70, "Struct_140ae0c40_p layout");
}
struct Obj;
struct RefObj;
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p, long long a2, unsigned v4, long long a4);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

extern "C" void sub_140ae0c40(Obj* self, long long deleteFlags /* src: GUESS (high) */, long long a3, long long a4) {
    Struct_140ae0c40_p* p = (Struct_140ae0c40_p*)self;
    p->elementCount = 0;
    if ((int)p->elementCapacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->elements, p->elementCapacity & 0x3fffffff);
    }
    p->elements = 0;
    p->elementCapacity = 0x80000000u;
    if (p->unk58)
        hkReferencedObject_RemoveReference((RefObj*)p->unk58);
    p->unk58 = 0;
    hkStringPtr_dtor(&p->name, deleteFlags, 0x80000000u, a4);
    return hkbNode_dtor_d1a70(self);
}
