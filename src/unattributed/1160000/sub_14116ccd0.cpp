// name: BSTCommonStaticMessageQueue<UIMessage *,100>::PopInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of BSTCommonMessageQueue<UIMessage *>; the name our header has for it from CommonLib; LE: DoTryPop)
// sub_14116ccd0: pops an 8-byte item from a 100-element ring buffer
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_14116ccd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116ccd0_self {
    unsigned char _pad_0[0x330];
    unsigned int count;  // 330  src: GUESS (low)
    unsigned char _pad_334[0x4];
    unsigned int readIndex;  // 338  src: GUESS (medium)
    unsigned char _pad_33C[0x4];
};
static_assert(sizeof(Struct_14116ccd0_self) == 0x340, "Struct_14116ccd0_self layout");
}

namespace {
// Struct_14116ccd0_self_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14116ccd0_self_a {
    unsigned char _pad_0[0x10];
    unsigned long long entries[1];  // 10  src: GUESS (medium)
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14116ccd0(Struct_14116ccd0_self* self /* src: GUESS (medium) */, u64* out /* src: GUESS (medium) */) {
    uint32_t count = self->count;  // src: GUESS (high) item count at +0x330
    bool hasItem = count != 0;  // src: GUESS (high) pop only when non-empty
    if (count) {
        *out = *(uint64_t*)&((Struct_14116ccd0_self_a*)self)->entries[self->readIndex];
        uint32_t next = self->readIndex + 1;  // src: GUESS (medium) advanced head index
        --self->count;
        self->readIndex = next % 100u;  // ring buffer wraps at 100 slots
    }
    return (unsigned int)(bool)(hasItem);
}
