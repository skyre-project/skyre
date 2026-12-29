// name: ExtraScriptedAnimDependence::AddScriptedDependentManager  // src: FO4_PDB (ExtraScriptedAnimDependence::AddScriptedDependentManager, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.56; callees same 0, other 1)
// sub_14018d0a0: counted-key add on a BSExtraData whose payload is a heap BSTArray<{int key; int count}> at +0x10
// (rtargs: called on ExtraScriptedAnimDependence; caller sub_14015f490). Linear search for *key (first match
// wins); found -> ++count (plain inc, not locked); else append {key, 1} through BSTArrayBase::AddUninitialized
// (sub_140ce0a20, heap functor 0x1417e16e8). Written from the retail asm (gaps3, 2026-11-22).
#include "extra_list_rwlock_guard_helpers.h"

namespace {
// Struct_14018d0a0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is ExtraScriptedAnimDependence, field names from there)
struct Struct_14018d0a0_self {
    unsigned char _pad_0[0x10];
    unsigned char dependentManagers[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14018d0a0_self) == 0x18, "Struct_14018d0a0_self layout");
}

namespace {
struct KeyCount {
    int key;
    int count;
};
}

extern "C" void sub_14018d0a0(Struct_14018d0a0_self* self, const int* key /* src: GUESS (medium) */) {
    HeapArrayRaw* arr = (HeapArrayRaw*)&self->dependentManagers;  // src: GUESS (medium)
    unsigned idx = 0xffffffff;  // src: GUESS (high) sentinel for "not found"
    unsigned n = arr->size;  // src: GUESS (high)
    for (unsigned i = 0; i < n && idx == 0xffffffff; ++i) {  // src: GUESS (high)
        idx = i;
        if (*key != ((KeyCount*)arr->data)[i].key)
            idx = 0xffffffff;
    }
    if (idx != 0xffffffff) {
        ((KeyCount*)arr->data)[idx].count++;
        return;
    }
    int k = *key;  // src: GUESS (high)
    unsigned slot;  // src: GUESS (high) index returned by append, 0xffffffff on failure
    {
        HeapAllocFunctor f(arr);  // src: GUESS (medium)
        slot = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, sizeof(KeyCount));
    }
    if (slot != 0xffffffff) {
        KeyCount& e = ((KeyCount*)arr->data)[slot];  // src: GUESS (high)
        e.key = k;
        e.count = 1;
    }
}
