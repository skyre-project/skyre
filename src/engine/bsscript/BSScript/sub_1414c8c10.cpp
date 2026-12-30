// name: BSScript_AppendRefcountedEntry  // src: GUESS (confidence: low) (reserves a 0x18-byte BSTArray slot, copies a dword and two pointers, AddRefs both)
// sub_1414c8c10: append 0x18-byte element (dword + two refcounted ptrs) into BSTArray via allocator functor
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414c8c10_secondRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c8c10_secondRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c8c10_secondRef) == 0xC, "Struct_1414c8c10_secondRef layout");
}

namespace {
// Struct_1414c8c10_newElem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c8c10_newElem {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* firstRef;                        // 08  src: GUESS (low)
    void* secondRef;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c8c10_newElem) == 0x18, "Struct_1414c8c10_newElem layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (low)
    char* owner;  // src: GUESS (medium)
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1414c8c10(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_1414c8c10_newElem* srcElem /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)array;
    // BSTArrayBase::ReserveSlot: grows if needed and returns the new element index
    unsigned newIndex = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x18u);  // src: GUESS (medium)
    Struct_1414c8c10_newElem* newElem = &((Struct_1414c8c10_newElem*)(*(char**)array))[newIndex];  // src: GUESS (medium)
    newElem->unk00 = srcElem->unk00;
    newElem->firstRef = srcElem->firstRef;
    // copy the first refcounted pointer and take a reference on it
    volatile long* firstRef = (volatile long*)srcElem->firstRef;  // src: GUESS (medium)
    if (firstRef)
        _InterlockedIncrement(firstRef);
    newElem->secondRef = srcElem->secondRef;
    // copy the second refcounted pointer and take a reference on its counter at +8
    volatile Struct_1414c8c10_secondRef* secondRef = (Struct_1414c8c10_secondRef*)srcElem->secondRef;  // src: GUESS (medium)
    if (secondRef)
        _InterlockedIncrement((volatile long*)&secondRef->refCount);
    return newIndex;  // src: GUESS (low)
}
