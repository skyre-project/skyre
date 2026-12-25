// havok_quantized_ranges.h -- how a quantized animation sorts its tracks while it is made: a component that stays the same is stored once, one
// that changes is stored for each frame as a fraction of its range, and one that is like the reference pose isn't stored.
// Names src: HAVOK_SDK (hkaQuantizedAnimationBuilder: Range, StaticScalar, DynamicScalar, StaticRotation, DynamicRotation)
#pragma once
#include <intrin.h>
#include "havok_object.h"

namespace havok {
namespace quantized {

struct Range {
    float minimum;  // 00
    float span;     // 04
};
struct StaticScalar {
    float value;                 // 00
    unsigned short boneElement;  // 04
};
struct DynamicScalar {
    Range range;                  // 00
    unsigned short trackElement;  // 08
    unsigned short boneElement;   // 0A
};
struct StaticRotation {
    __m128 value;                // 00
    unsigned short boneElement;  // 10
};
struct DynamicRotation {
    unsigned short trackElement;  // 00
    unsigned short boneElement;   // 02
};
static_assert(sizeof(StaticScalar) == 8 && sizeof(DynamicScalar) == 0xC && sizeof(StaticRotation) == 0x20, "quantized track layout");

}  // namespace quantized
}  // namespace havok
