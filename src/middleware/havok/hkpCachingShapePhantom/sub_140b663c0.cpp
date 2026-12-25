// name: hkpCachingShapePhantom::setTransformAndLinearCast  // src: LE_MAP (?setTransformAndLinearCast@hkpCachingShapePhantom@@ in matching code, , matched by vtable slot 0x10 of hkpCachingShapePhantom)
// sub_140b663c0: takes the rotation of the new transform, then moves the phantom to its translation and casts the
// shape along the cast input (setPositionAndLinearCast does the move and the cast).
// Virtual (slot 16 of hkpCachingShapePhantom, vtable 1419f4688); reached by code that sweeps a caching shape phantom
// with a new orientation (Bethesda's character controllers use the position-only variant, slot 15).
#include "types/hkpCachingShapePhantom.h"

struct hkpLinearCastInput;
struct hkpCdPointCollector;

// hkpCachingShapePhantom::setPositionAndLinearCast (slot 15), called directly
extern "C" void hkpCachingShapePhantom_setPositionAndLinearCast(hkpCachingShapePhantom* self, const clib::hkVector4f* position, const hkpLinearCastInput* input,
                                                                hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);

extern "C" void sub_140b663c0(hkpCachingShapePhantom* self, const clib::hkTransformf* transform, const hkpLinearCastInput* input,
                              hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) {
    self->motionState.transform.rotation = transform->rotation;
    hkpCachingShapePhantom_setPositionAndLinearCast(self, &transform->translation, input, castCollector, startCollector);
}
