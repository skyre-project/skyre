// name: AddUnique<TESObjectREFR * __ptr64,BSTArrayHeapAllocator>  // src: FO4_PDB (AddUnique<TESObjectREFR * __ptr64,BSTArrayHeapAllocator>, confidence: medium; stands at the same place in 1 paired function; 0 neighbours of the same source file paired; size 0.92; callees same 1, other 0)
// sub_1404d15e0 -- BSTArray<void*> AddUnique(&val): linear find, else grow via sub_140ce0a20 and store
#include "types/_nested.h"

namespace {
// Struct_1404d15e0_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d15e0_val {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1404d15e0_val) == 0x8, "Struct_1404d15e0_val layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" unsigned sub_1404d15e0(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_1404d15e0_val* val /* src: GUESS (high) */) {
    unsigned result = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned prevResult = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    unsigned count = array->size;  // src: GUESS (medium)
    if (count) {
        do {
            result = index;
            if (prevResult != 0xFFFFFFFFu) return prevResult;
            if (((void**)array->data)[index] != val->unk00) result = 0xFFFFFFFFu;
            index++;
            prevResult = result;
        } while (index < count);
    }
    if (result == 0xFFFFFFFFu) {
        // grow path: callee gets a functor-like object holding the array pointer
        struct {
            void* vt;
            void** a;
        } fn = {vtbl_1417e16e8, (void**)array};
        try {
            result = BSTArrayBase_AddUninitialized(&array->size, &fn, array->capacity, 8);
        } catch (...) { throw; }
        if (result != 0xFFFFFFFFu) ((void**)array->data)[result] = val->unk00;
    }
    return result;
}
