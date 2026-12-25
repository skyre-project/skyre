// name: hkpMoppRayBundleVirtualMachine::QueryBundle::operator=  // src: GUESS (confidence: medium) (QueryBundle name from HAVOK_SDK; its only caller, sub_140b92e60 queryRayOnTree, copies one bundle into another with it)
// sub_140b94240: copies a ray bundle: the four rays' start and end points (three transposed vectors each), then the lane mask; returns self.
#include <stddef.h>
#include <xmmintrin.h>

namespace {
// The four rays, coordinates transposed (one vector per axis); same layout as in sub_140b92e60.cpp.
struct QueryBundle {  // hkpMoppRayBundleVirtualMachine::QueryBundle  src: HAVOK_SDK (name)
    __m128 from[3];                     // 00
    __m128 to[3];                       // 30
    __m128 mask;                        // 60  the rays still to cast (a lane mask)
};
static_assert(sizeof(QueryBundle) == 0x70, "QueryBundle layout");
static_assert(offsetof(QueryBundle, mask) == 0x60, "QueryBundle mask");
}

extern "C" QueryBundle* sub_140b94240(QueryBundle* self /* src: GUESS (high) */, const QueryBundle* other /* src: GUESS (high) */) {
    for (int i = 0; i < 3; ++i)
        self->from[i] = other->from[i];
    for (int i = 0; i < 3; ++i)
        self->to[i] = other->to[i];
    self->mask = other->mask;
    return self;
}
