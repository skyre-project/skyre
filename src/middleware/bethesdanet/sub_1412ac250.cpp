// name: bnet::Callback::~Callback_1412ac250  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Clears two callback slots (+0x88/+0x80 and +0x10/+0x8), returning the second callback's result.
#include "types/Struct_141299bd0.h"

namespace {
// Struct_1412ac250_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ac250_a1 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ac250_a1) == 0x18, "Struct_1412ac250_a1 layout");
}
extern "C" void* sub_1412ac250(Struct_141299bd0* block /* src: GUESS (medium) */) {
    try {
        void (*v)(void*) = *(void (**)(void*))(&block->releaseFunction);
        if (v)
            v(block->releaseArgument);
        block->releaseArgument = 0;
        void* (*r)(void*) = *(void* (**)(void*))((Struct_1412ac250_a1*)block)->deleter;
        void* result = 0;
        if (r)
            result = r(block->unk08);
        block->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
