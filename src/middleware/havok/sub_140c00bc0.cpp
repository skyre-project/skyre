// name: hkaQuantizedAnimationBuilder::writeQuantizedFloats  // src: GUESS (confidence: medium) (one value per range, as a fraction of the range in 16 bits)
// Writes the values of one frame, each as a fraction of the range its track has.
#include "havok_quantized_builder.h"

namespace {
struct FloatRange {
    float minimum;                      // 00
    float span;                         // 04
    unsigned short trackIndex;          // 08
    unsigned short pad0A;               // 0A
};
static_assert(sizeof(FloatRange) == 0xC, "FloatRange layout");
}  // namespace

extern "C" long long QuantizeFloatTo16Bit(float value, const FloatRange* range);  // 140c00ce0: QuantizeFloatTo16Bit

extern "C" void sub_140c00bc0(hkaQuantizedAnimationBuilder* self, const clib::hkArrayOf<FloatRange>* ranges, const float* values) {
    for (int i = 0; i < ranges->size; ++i) {
        const FloatRange& range = ranges->items[i];
        const unsigned short quantized = (unsigned short)QuantizeFloatTo16Bit(values[range.trackIndex], &range);
        hkaQuantizedAnimationBuilder_appendData_00700(self, &quantized);
    }
}
