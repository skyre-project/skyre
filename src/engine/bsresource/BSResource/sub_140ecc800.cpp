// name: BSResource::LockedForwardCall  // src: GUESS (confidence: low) (spin-locks dword at self+4, forwards to sub_140ecc610self+0x28, then releases; exact method name unk)
// sub_140ecc800 -- locked forwarder: spin (Sleep(0) between tries) on the lock dword at +4, then call sub_140ecc610(self+0x28, ...) and release the lock.
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140ecc800_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecc800_self {
    unsigned char _pad_0[0x4];
    int lock;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned char stream[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecc800_self) == 0x30, "Struct_140ecc800_self layout");
}
extern "C" long long BSBufferedStream_Read(void*, long long, long long, long long, long long) throw(...);  // 140ecc610
namespace {
struct SpinGuard {
    volatile long* p;
    explicit SpinGuard(volatile long* l) : p(l) {
        while (_InterlockedCompareExchange(p, 1, 0)) Sleep(0);
        _mm_mfence();
    }
    ~SpinGuard() {
        if (p) {
            *p = 0;
            _mm_mfence();
        }
    }
};
}
extern "C" long long sub_140ecc800(Struct_140ecc800_self* self, long long readBuffer /* src: GUESS (low) */, long long count /* src: GUESS (low) */, s64 offset /* src: GUESS (low) */, long long outRead /* src: GUESS (low) */) throw(...) {
    // Lock dword at +4 guards the forwarded call on the sub-object at +0x28.
    SpinGuard g((volatile long*)&self->lock);
    return BSBufferedStream_Read(&self->stream, readBuffer, count, offset, outRead);
}
