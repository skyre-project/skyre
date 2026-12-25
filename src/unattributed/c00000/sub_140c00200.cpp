// name: hkaQuantizedAnimationBuilder::identifyScalarElements  // src: LE_MAP (?identifyScalarElements@hkaQuantizedAnimationBuilder@@SAXGGPBURange@1@PBMMAAV?$hkArray@UStaticScalar@hkaQuantizedAnimationBuilder@@UhkContainerHeapAllocator@@@@AAV?$hkArray@UDynamicScalar@hkaQuantizedAnimationBuilder@@UhkContainerHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Puts a number of a track where it belongs: with the changing ones, with those that stay the same, or nowhere if it is always about like
// the reference, which there may not be.
#include "havok_quantized_ranges.h"

using namespace havok::quantized;

extern "C" void sub_140c00200(unsigned short trackElement, unsigned short boneElement, const Range* ranges, const float* reference, float tolerance,
                              clib::hkArrayOf<StaticScalar>* statics, clib::hkArrayOf<DynamicScalar>* dynamics) {
    const Range& range = ranges[trackElement];
    if ((double)range.span > (double)tolerance * 2.0) {
        const DynamicScalar dynamic = {range, trackElement, boneElement};
        havok::ReserveOneMore<sizeof(DynamicScalar)>(*dynamics);
        dynamics->items[dynamics->size] = dynamic;
        ++dynamics->size;
        return;
    }
    if (reference && range.minimum >= reference[boneElement] - tolerance && range.minimum + range.span <= reference[boneElement] + tolerance)
        return;
    StaticScalar constant;
    constant.value = range.span * 0.5f + range.minimum;
    constant.boneElement = boneElement;
    havok::ReserveOneMore<sizeof(StaticScalar)>(*statics);
    statics->items[statics->size] = constant;
    ++statics->size;
}
