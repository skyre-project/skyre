// name: ForwardToSubobjectWithCallback  // src: GUESS (confidence: low) (passes self+8 and a fixed callback to one helper; try/catch rethrow adds nothing)
#include "skd_ints.h"

namespace {
// Struct_14019ab60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019ab60_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019ab60_self) == 0x10, "Struct_14019ab60_self layout");
}
// sub_14019ab60 -- sub_140199a40(self+8, sub_14019cf60, true, passthroughTag) with -2 EH state + nop after call.
extern "C" void EmptyFunction_9cf60(void*, void*);  // 14019cf60
extern "C" void BSTHashMap_VisitAndClear(void* self, void* fn, bool flag, unsigned long long ignoredKey);  // 140199a40

extern "C" void sub_14019ab60(Struct_14019ab60_self* self, u64 unusedArg1 /* src: GUESS (low) */, u64 unusedArg2 /* src: GUESS (low) */, u64 passthroughTag /* src: GUESS (medium) */) {
    (void)unusedArg1;
    (void)unusedArg2;
    try {
        BSTHashMap_VisitAndClear(&self->map, (void*)EmptyFunction_9cf60, true, passthroughTag);
    } catch (...) {
        throw;
    }
}
