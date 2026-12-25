// name: hkaQuantizedAnimationBuilder::writeFloatRanges  // src: GUESS (confidence: low) (writes a 16-bit number from every element of the list)
// Writes the track number of every element.
#include "havok_quantized_builder.h"

namespace {
struct Element {
    unsigned char unk00[0x10];          // 00
    unsigned short trackIndex;          // 10
    unsigned char unk12[0xE];           // 12
};
static_assert(sizeof(Element) == 0x20, "Element layout");
}  // namespace

extern "C" void sub_140c00890(hkaQuantizedAnimationBuilder* self, const clib::hkArrayOf<Element>* elements) {
    hkaQuantizedAnimationBuilder_align_005d0(self, sizeof(unsigned short));
    for (int i = 0; i < elements->size; ++i) hkaQuantizedAnimationBuilder_appendData_00700(self, &elements->items[i].trackIndex);
}
