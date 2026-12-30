// name: bnet::Callback::~Callback_FunctionOnly_1412ac4f0  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Invoke optional callback at +0x10 with payload at +0x8, then clear the payload slot.
#include <windows.h>

namespace {
// Struct_1412ac4f0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ac4f0_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac4f0_a1_2) == 0x18, "Struct_1412ac4f0_a1_2 layout");
}

namespace {
// Struct_1412ac4f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ac4f0_a1 {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac4f0_a1) == 0x10, "Struct_1412ac4f0_a1 layout");
}

extern "C" void* sub_1412ac4f0(Struct_1412ac4f0_a1* block /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = *(void* (**)(void*))((Struct_1412ac4f0_a1_2*)block)->deleter;
        if (fn) {
            void* r = fn(block->resource);
            block->resource = 0;
            return r;
        }
        block->resource = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
