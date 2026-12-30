// name: BSTArray_AddCollisionPair  // src: GUESS (confidence: low) (adds an entry with the object and the address its signed offset at +0x20 gives, counted; BGSWaterCollisionManager uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140527b60: reserve an entry in a BST array (via allocator functor) and store (a2, a2+off) with refcount calls
#include "global_names.h"  // global names

namespace {
// Struct_140527b60_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140527b60_a1 {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140527b60_a1) == 0x10, "Struct_140527b60_a1 layout");
}

namespace {
// Struct_140527b60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527b60_a2 {
    unsigned char _pad_0[0x20];
    char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140527b60_a2) == 0x21, "Struct_140527b60_a2 layout");
}
struct RefObj;
struct IAllocatorFunctor;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417eab50[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140527b60(Struct_140527b60_a1* object /* src: GUESS (low) */, Struct_140527b60_a2* form /* src: GUESS (low) */) {
    __int64 owner = (__int64)form + (signed char)form->ownerOffset;
    void* allocFunctor[2];
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
    allocFunctor[1] = object;
    unsigned cap = *(unsigned*)object & 0x7FFFFFFF;
    __int64 result = BSTArrayBase_AddUninitialized((unsigned*)object + 6, (IAllocatorFunctor*)allocFunctor, cap, 0x10);
    if ((unsigned)result != 0xFFFFFFFF) {
        unsigned* unk08 = (unsigned int*)&object->elements;
        if (!(*(unsigned*)object & 0x80000000))
            unk08 = (unsigned int*)object->elements;
        unsigned* newPair = unk08 + 4 * (unsigned)result;
        if (owner)
            hkReferencedObject_AddReference((char*)owner);
        *(__int64*)newPair = (__int64)form;
        if (owner)
            hkReferencedObject_AddReference((char*)owner);
        *((__int64*)newPair + 1) = owner;
        if (owner)
            hkReferencedObject_RemoveReference((RefObj*)owner);
    }
    return result;
}
