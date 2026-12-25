// name: BSTArray<BSPathingLocation,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (?Add@?$BSTArray@VBSPathingLocation@@VBSTArrayHeapAllocator@@@@QEAAIAEBVBSPathingLocation@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 18.8, 10.2 above the next one)
// Array slot find (BSTArray-style, 0x30-byte elements): locate via allocator functor, then forward element to sub_1411b6600.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404f3910_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404f3910_arr_el {
    unsigned char unk00[0x30];  // 00
};
}

// Opaque_1404f3910_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f3910_value;

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSPathingLocation_ctor_b6600(void* elem, const void* a2);  // 1411b6600
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1404f3910(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Opaque_1404f3910_value* value /* src: GUESS (low) */) {
    AllocFunctor allocator;  // src: GUESS (medium) allocator functor passed to the find routine
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = arr;
    unsigned slot = BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 0x30);  // src: GUESS (medium)
    unsigned result = slot;  // src: GUESS (medium) index returned to caller
    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFFu)
        BSPathingLocation_ctor_b6600((char*)&((Struct_1404f3910_arr_el*)(*(char**)arr))[slot], value);
    return result;
}
