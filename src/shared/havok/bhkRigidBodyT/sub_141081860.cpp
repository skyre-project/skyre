// name: bhkRigidBodyT::CopyTo  // src: GUESS (confidence: low) (calls a base copy routine, then copies two 16-byte transform blocks rotation, translation into dst)
// sub_141081860: calls sub_14105a8a0(a1,a2), then copies a1[0x40..0x60) to a2[0x50..0x70) as two 16-byte blocks (swapped halves).
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/bhkRigidBodyT.h"

namespace {
// Struct_141081860_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141081860_d {
    unsigned char _pad_0[0x60];
    unsigned char rotation[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141081860_d) == 0x68, "Struct_141081860_d layout");
}
extern "C" void sub_14105a8a0(bhkRefObject* base /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */);
extern "C" void sub_141081860(bhkRigidBodyT* self /* src: GUESS (medium) */, bhkRigidBodyT* dst /* src: GUESS (medium) */) {
    sub_14105a8a0(self, dst);
    Struct_141081860_d* d = (Struct_141081860_d*)dst;  // src: GUESS (low)
    // dst+0x60 lies past the end of the typed struct, so it is addressed by offset.
    __m128i rotVal = *(__m128i*)self->rotation;  // src: GUESS (medium)
    *(__m128i*)d->rotation = rotVal;
    __m128i transVal = *(__m128i*)self->translation;  // src: GUESS (medium)
    *(__m128i*)dst->translation = transVal;
}
