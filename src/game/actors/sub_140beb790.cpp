// name: SiftDownHeapElement  // src: GUESS (confidence: medium) (max-heap sift-down over 16-byte elements keyed by low u32, with MSVC checked-iterator guards)
// sub_140beb790 -- sift-down for a binary max-heap of 16-byte elements (u32 key first) held in a container
// {E* data; ...; u32 +0x10 = 2*count-ish bound}: take the element at `idx`, move larger children up while their key
// is >= the sifted key, and store the element at its final slot.  Returns the final index.  Keeps retail's
// null-pointer guards (errno = EINVAL + _invalid_parameter_noinfo, as MSVC's checked iterators do).
#include "types/Struct_140beb790.h"
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct E {
    unsigned long long a, b;
};
}

extern "C" unsigned sub_140beb790(Struct_140beb790* self, unsigned idx /* src: GUESS (high) heap index to sift down from */) {
    unsigned bound = self->unk10;  // src: GUESS (medium) container size bound at +0x10
    if (idx >= (bound >> 1)) return idx;
    E sifted;  // src: GUESS (medium) element being sifted down
    E* slot = (E*)(self->unk00) + idx;  // src: GUESS (medium) current slot
    if (slot) {
        sifted = *slot;
    } else {
        sifted.a = 0;
        sifted.b = 0;
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        bound = self->unk10;
    }
    unsigned key = sifted.a;  // src: GUESS (high) sift key is the low u32 of the element
    unsigned origIdx = idx;  // src: GUESS (high) remembers the start index to detect movement
    if (idx < (bound >> 1)) {
        for (;;) {
            unsigned child = 2 * idx + 1;  // src: GUESS (high) left child of heap node idx
            if (child < bound - 1) {
                E* base = (E*)self->unk00;  // src: GUESS (medium) element array base
                if (*(unsigned*)(base + child) < *(unsigned*)(base + child + 1)) child = child + 1;
            }
            E* src = (E*)(self->unk00) + child;  // src: GUESS (medium) larger child element
            if (*(unsigned*)src < key) break;
            E* dst = (E*)(self->unk00) + idx;  // src: GUESS (medium) hole being filled
            if (!dst) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else if (!src) {
                dst->a = 0;
                dst->b = 0;
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else {
                *dst = *src;
            }
            bound = self->unk10;
            idx = child;
            if (idx >= (bound >> 1)) break;
        }
        if (idx != origIdx) {
            E* dst = (E*)(self->unk00) + idx;  // src: GUESS (medium) final slot for the sifted element
            if (dst) {
                *dst = sifted;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
        }
    }
    return idx;
}
