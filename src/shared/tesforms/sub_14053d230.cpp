// name: BSTArray<BGSStoryEvent,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (?Add@?$BSTArray@VBGSStoryEvent@@VBSTArrayHeapAllocator@@@@QEAAIAEBVBGSStoryEvent@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 19.1, 8.2 above the next one)
// sub_14053d230: BSTArray index lookup via allocator functor; forwards element[idx] to sub_140532790 when found.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14053d230_array_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14053d230_array_el {
    unsigned char unk00[0x38];  // 00
};
}
struct QuestAliasLoadContext;

// Opaque_14053d230_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053d230_arg;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" QuestAliasLoadContext* sub_140532790(QuestAliasLoadContext* elem, void* arg);

namespace {
struct AllocFn {
    void* vt;
    void* self;
    void* c;
    void* d;
};
}

extern "C" unsigned int sub_14053d230(clib::BSTArray<void>* array /* src: GUESS (medium) */, Opaque_14053d230_arg* arg /* src: GUESS (low) */) {
    unsigned int index;  // src: GUESS (medium)
    try {
        AllocFn allocFn;  // src: GUESS (medium)
        allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFn.self = array;
        // BSTArrayBase::ReserveSlot (known name, comment only)
        index = BSTArrayBase_AddUninitialized(&array->size, &allocFn, array->capacity, 0x38);  // src: GUESS (low)
        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        // index 0xFFFFFFFF means not found
        if (index != 0xFFFFFFFFu)
            sub_140532790((QuestAliasLoadContext*)&((Struct_14053d230_array_el*)(*(char**)array))[(size_t)index], arg);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
