// name: DestroyAndFreeObject  // src: GUESS (confidence: low) (null-checks slot, runs cleanup on the object, then frees it with fixed size 0x130)
// sub_140a6be10: if (*a1) { sub_140a6cb10(p); return sub_1415a743c(p, 0x130); } (p = *a1)
#include "types/Struct_140a6caa0.h"
#include "skd_ints.h"

namespace {
// Struct_140a6be10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6be10_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140a6be10_slot) == 0x8, "Struct_140a6be10_slot layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long sub_140a6cb10(void*);

extern "C" long long sub_140a6be10(Struct_140a6be10_slot* slot /* src: GUESS (medium) */) {
    s64 result;  // src: GUESS (low) unset return value on the null-slot path
    Struct_140a6caa0* obj = (Struct_140a6caa0*)slot->unk00;  // src: GUESS (medium) the object owned by the slot
    if (obj) {
        sub_140a6cb10(obj);
        return ((long long (*)(void*, unsigned))operator_delete_sized)(obj, 0x130);
    }
    return result;
}
