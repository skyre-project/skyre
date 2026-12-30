// name: hkpTriSampledHeightFieldCollection::calcSizeForSpu  // src: HAVOK_SDK (vtable slot 0x6 of hkpTriSampledHeightFieldCollection, declared by hkpShape: std::int32_t calcSizeForSpu(hkpShape__CalcSizeForSpuInput* input, std::int32_t spuBufferSizeLeft))
// Virtual-dispatch wrapper at +0x30: range-checks the callee result and records it at +0x38.
#include "types/hkpSampledHeightFieldShape.h"
#include "types/hkpTriSampledHeightFieldCollection.h"

namespace {
// Struct_140b4a910_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4a910_a1 {
    unsigned char _pad_0[0x60];
    unsigned char inlineHeightfield[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4a910_a1) == 0x68, "Struct_140b4a910_a1 layout");
}
extern "C" long long sub_140b4a910(hkpTriSampledHeightFieldCollection* shape /* src: GUESS (medium) */, void* spuIn /* src: GUESS (medium) */, int spuBudget /* src: GUESS (medium) */) {
    int edi = spuBudget - 0x60;
    hkpSampledHeightFieldShape* obj = shape->heightfield;
    long long v = ((long long (*)(void*, void*, int))(*(hkpSampledHeightFieldShape_vtbl**)obj)->calcSizeForSpu)(obj, spuIn, edi);
    if ((int)v < 0 || (int)v > edi)
        return -1;
    if ((char*)shape->heightfield == (char*)((Struct_140b4a910_a1*)shape)->inlineHeightfield) {
        shape->childSize = 0;
        return v + 0x60;
    }
    shape->childSize = v;
    return 0x60;
}
