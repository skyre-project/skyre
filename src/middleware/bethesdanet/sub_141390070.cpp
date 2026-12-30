// name: std::swap<bnet::NotificationSubscribers>  // src: GUESS (confidence: high) (Swaps two 0x130-byte objects using a stack temporary)
// Swaps two 0x130-byte objects using a stack temporary.
#include <stdint.h>
#include <intrin.h>

extern "C" __int64* bnet_SmallVector_assign(__int64* self, __int64* other);  // 1413916e0
extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(__int64* self);  // 141390c40

namespace {
struct Elem130 {
    uint16_t w0;
    uint16_t w1;
    uint16_t w2;
    uint16_t pad;
    uint64_t q1;
    __m128i sub[18];
};
}

extern "C" void sub_141390070(Elem130* self /* src: GUESS (medium) */, Elem130* object /* src: GUESS (low) */) {
    Elem130 tmp;
    tmp.w0 = self->w0;
    tmp.w1 = self->w1;
    tmp.w2 = self->w2;
    tmp.q1 = self->q1;
    tmp.sub[0] = _mm_setzero_si128();
    tmp.sub[1] = _mm_setzero_si128();
    bnet_SmallVector_assign((__int64*)tmp.sub, (__int64*)self->sub);

    self->w0 = object->w0;
    self->w1 = object->w1;
    self->w2 = object->w2;
    self->q1 = object->q1;
    bnet_SmallVector_assign((__int64*)self->sub, (__int64*)object->sub);

    object->w0 = tmp.w0;
    object->w1 = tmp.w1;
    object->w2 = tmp.w2;
    object->q1 = tmp.q1;
    bnet_SmallVector_assign((__int64*)object->sub, (__int64*)tmp.sub);

    bnet_SmallVector_bnet_OwnedPointer_dtor((__int64*)tmp.sub);
}
