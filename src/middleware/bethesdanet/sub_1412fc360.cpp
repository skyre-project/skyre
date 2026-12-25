// name: bnet::Operation::Finish  // src: GUESS (confidence: medium) (atomically sets pointer at +0x8 and byte flag at +0x11, then dispatches vfunc +0x20)
// sub_1412fc360: atomically sets pointer at +0x8 and byte flag at +0x11, then dispatches vfunc +0x20
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1412fc360_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fc360_self {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x1];
    unsigned char unk11[0x7];  // 11  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412fc360_self) == 0x18, "Struct_1412fc360_self layout");
}

extern "C" void sub_1412fc360(Struct_1412fc360_self* self, int64_t val) {
    if (_InterlockedCompareExchange64(&self->unk08, val, 0) == 0) {
        if (_InterlockedExchange8((volatile char*)&self->unk11, 1) == 0) {
            (*(void (**)(void*))(*(char**)self + 0x20))(self);
        }
    }
}
