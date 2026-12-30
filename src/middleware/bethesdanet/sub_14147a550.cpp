// name: bnet::Socket::Close  // src: GUESS (confidence: high) (closes the socket at +0x1A0 if valid and atomically sets the closed flag at +0x1D0)
// Reconstructs sub_14147a550: closes the socket at +0x1A0 if valid and atomically sets the closed flag at +0x1D0.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14147a550_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147a550_a1 {
    unsigned char _pad_0[0x1A0];
    unsigned long long socketHandle;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A8[0x28];
    unsigned char isClosed[0x8];  // 1D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14147a550_a1) == 0x1D8, "Struct_14147a550_a1 layout");
}

extern "C" __declspec(dllimport) int __stdcall closesocket(uint64_t s);

extern "C" void sub_14147a550(Struct_14147a550_a1* self /* src: GUESS (high) */) {
    uint64_t s = self->socketHandle;
    if (s != ~0ULL) {
        closesocket(s);
        self->socketHandle = ~0ULL;
        _InterlockedExchange8((volatile char*)&self->isClosed, 1);
    }
}
