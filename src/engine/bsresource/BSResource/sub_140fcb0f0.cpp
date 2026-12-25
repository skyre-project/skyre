// name: BSResource::ReleaseEntry  // src: GUESS (confidence: low) (CAS loop decrements node state at +0xc; last-ref path tail-calls a teardown routine with a generatio)
// Releases a node's state word (+0xc): while state is not 1/0x11 (mask 0xefffffff), CAS it to (state & 0x7ffffff) | 0x30000000
// and return; otherwise CAS to 0x40000000 and tail into sub_14019d710(a1+0x128, node, [a1+0x158]+1).
#include "types/Struct_140152b50.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140fcb0f0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcb0f0_self_2 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fcb0f0_self_2) == 0x130, "Struct_140fcb0f0_self_2 layout");
}

namespace {
// Struct_140fcb0f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb0f0_self {
    unsigned char _pad_0[0x158];
    unsigned int unk158;  // 158
};
static_assert(sizeof(Struct_140fcb0f0_self) == 0x15C, "Struct_140fcb0f0_self layout");
}

extern "C" void sub_14019d710(void* base, void* val, unsigned int param3);

extern "C" void sub_140fcb0f0(Struct_140fcb0f0_self* self /* src: GUESS (high) */, Struct_140152b50* node /* src: GUESS (high) */) {
    unsigned int state = node->unk0C;  // src: GUESS (medium)
    for (;;) {
        unsigned int observed = state;  // src: GUESS (medium)
        if (((observed - 0x10000000u) & 0xEFFFFFFFu) == 0) {
            state = _InterlockedCompareExchange((volatile long*)&node->unk0C, 0x40000000, observed);
            if (state == observed)
                break;
        } else {
            state = _InterlockedCompareExchange((volatile long*)&node->unk0C, (observed & 0x7FFFFFFu) | 0x30000000u, observed);
            if (state == observed)
                return;
        }
    }
    sub_14019d710(((Struct_140fcb0f0_self_2*)self)->unk128, node, self->unk158 + 1);
}
