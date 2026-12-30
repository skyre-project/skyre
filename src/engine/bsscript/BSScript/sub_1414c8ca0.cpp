// name: BSTArray_AppendPairEntry  // src: GUESS (confidence: low) (grows array via ReserveSlot, copies 16-byte {ptr,int} entry, IncRefs pointer)
// Array grow-and-append of a {ptr,int} pair entry (BSTArray-style), returns new index.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BSScript__Object;

namespace {
// Struct_1414c8ca0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c8ca0_slot {
    void* scriptObject;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414c8ca0_slot) == 0x10, "Struct_1414c8ca0_slot layout");
}

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, struct IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1414c8ca0(clib::BSTArray<void>* array /* src: GUESS (medium) */, clib::BSTArray<void>* entry /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (high)
    {
        // Scoped so the allocator functor is destroyed before the entry is written.
        AllocFunctor allocator((char*)array);  // src: GUESS (high)
        index = BSTArrayBase_AddUninitialized(&array->size, (IAllocatorFunctor*)&allocator, array->capacity, 0x10);  // src: GUESS (low)
    }
    Struct_1414c8ca0_slot* slot = &((Struct_1414c8ca0_slot*)(*(char**)array))[(unsigned long long)index];  // src: GUESS (medium)
    slot->scriptObject = entry->data;
    if (entry->data)
        BSScript_Object_IncRef((BSScript__Object*)entry->data);
    slot->capacity = entry->capacity;
    return index;  // src: GUESS (low)
}
