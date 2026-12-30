// name: BSScript::ProcessCallbackRing  // src: GUESS (confidence: low) (spin-lock at self+8, walks 128-slot ring count +0x810, head +0x818, dispatches each entry to a calle)
// sub_1414c3330: spin-lock a1+8, iterate 128-entry callback ring (count +0x810, head +0x818), call sub_1414dd760 per non-null entry, unlock.
#include "types/BSScript__Internal__IFuncCallQuery.h"
#include <intrin.h>
struct BSScript__Internal__IFuncCallQuery;

namespace {
// Struct_1414c3330_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c3330_self_2 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c3330_self_2) == 0x10, "Struct_1414c3330_self_2 layout");
}

namespace {
// Struct_1414c3330_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c3330_self {
    unsigned char _pad_0[0x810];
    int count;  // 810  src: GUESS (medium)
    unsigned char _pad_814[0x4];
    unsigned int index;  // 818  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c3330_self) == 0x81C, "Struct_1414c3330_self layout");
}

namespace {
// Struct_1414c3330_context: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c3330_context {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1414c3330_context) == 0x8, "Struct_1414c3330_context layout");
}

extern "C" long long BSScript_Internal_IFuncCallQuery_PreSave(BSScript__Internal__IFuncCallQuery* a, void* b);  // 1414dd760

extern "C" unsigned sub_1414c3330(Struct_1414c3330_self* self /* src: GUESS (medium) */, Struct_1414c3330_context* context /* src: GUESS (low) */) {
    int remaining;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    BSScript__Internal__IFuncCallQuery* entry;  // src: GUESS (medium)
    // Acquire the lock at self+8 (spin until it swaps 0 -> 1).
    while (_InterlockedCompareExchange((volatile long*)((Struct_1414c3330_self_2*)self)->lock, 1, 0));
    _mm_mfence();
    remaining = self->count;
    // Walk the ring from head, wrapping at 128 entries.
    for (index = self->index; remaining; index = ((unsigned char)index + 1) & 0x7f) {
        --remaining;
        entry = (BSScript__Internal__IFuncCallQuery*)*(void**)((char*)self + 0x10 * index + 0x18);
        if (entry)
            BSScript_Internal_IFuncCallQuery_PreSave(entry, context->unk00);
    }
    _mm_mfence();
    // Release the lock (swap 1 -> 0).
    return _InterlockedCompareExchange((volatile long*)((Struct_1414c3330_self_2*)self)->lock, 0, 1);
}
