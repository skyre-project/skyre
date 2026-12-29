// name: bnet::Network::SignalStop  // src: GUESS (confidence: medium) (atomically sets the stop flag of the service and of every worker when the library terminates)
// Atomically sets the flag at +0xB571 and at +0x8478 of each 0x8698-byte entry in the array at +0xB480.
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_141348890_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141348890_self_2 {
    unsigned char _pad_0[0xB571];
    unsigned char unkB571[0x7];  // B571  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141348890_self_2) == 0xB578, "Struct_141348890_self_2 layout");
}

namespace {
// Struct_141348890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348890_self {
    unsigned char _pad_0[0xB480];
    unsigned long long unkB480;         // B480
    void* unkB488;                      // B488
};
static_assert(sizeof(Struct_141348890_self) == 0xB490, "Struct_141348890_self layout");
}

namespace {
struct Elem {
    char pad[0x8478];
    volatile char flag;
    char tail[0x21F];
};
}  // namespace

extern "C" void sub_141348890(Struct_141348890_self* self) {
    _InterlockedExchange8((volatile char*)((Struct_141348890_self_2*)self)->unkB571, 1);
    for (u64 i = 0; i < self->unkB480; ++i) {
        Elem* arr = (Elem*)self->unkB488;
        _InterlockedExchange8(&arr[i].flag, 1);
    }
}
