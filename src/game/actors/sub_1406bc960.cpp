// name: BSTArray::Append  // src: GUESS (confidence: medium) (alloc index then store at data[idx])
// BSTArray append-style store: idx = alloc(&self->data, cap=self->count, 8); if (idx != -1) self->data[idx] = *val; return idx.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406bc960_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bc960_val {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406bc960_val) == 0x8, "Struct_1406bc960_val layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct HeapFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_1406bc960(clib::BSTArray<void>* self /* src: GUESS (high) */, Struct_1406bc960_val* val /* src: GUESS (medium) */) {
    Struct_1406bc960_val* value = val;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (high)
    try {
        HeapFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        index = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (index != 0xFFFFFFFFu) {
        ((void**)(*(char**)self))[index] = value->unk00;
    }
    return index;  // src: GUESS (low)
}
