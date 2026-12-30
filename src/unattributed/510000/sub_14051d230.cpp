// name: AllocateBitArrayWords  // src: GUESS (confidence: low) (allocates count 4-byte words via game allocator, stores pointer in *slot, returns it)
// sub_14051d230 -- allocate a saturating 4*count byte block from the game allocator and store the
// pointer at *slot (bit-array word storage for counts > 1).
#include "form_create_load_scrap_free.h"

namespace {
// Struct_14051d230_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051d230_slot {
    void* words;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051d230_slot) == 0x8, "Struct_14051d230_slot layout");
}

namespace {
struct W4 {
    unsigned v;
    static void* operator new[](unsigned long long n) { return g10_alloc(n); }
    static void operator delete[](void*) {}
};
}

extern "C" void* sub_14051d230(Struct_14051d230_slot* slot /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    W4* words = new W4[count];  // src: GUESS (medium) bit-array word block
    slot->words = words;
    return words;  // src: GUESS (low)
}
