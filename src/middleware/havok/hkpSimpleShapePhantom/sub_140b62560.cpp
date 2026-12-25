// name: hkpSimpleShapePhantom::setTransformAndLinearCast  // src: LE_MAP (?setTransformAndLinearCast@hkpSimpleShapePhantom@@ in matching code, , matched by vtable slot 0x10 of hkpSimpleShapePhantom)
// sub_140b62560: takes the rotation of the new transform, then moves the phantom to its translation and casts the
// shape along the cast input (setPositionAndLinearCast does the move and the cast).
// Virtual (slot 16 of hkpSimpleShapePhantom, vtable 1419f4778); reached by code that sweeps a shape phantom with a new
// orientation (Havok's character proxy uses the position-only variant, slot 15).
#include "types/hkpSimpleShapePhantom.h"

struct hkpLinearCastInput;
struct hkpCdPointCollector;

// hkpSimpleShapePhantom::setPositionAndLinearCast (slot 15), called directly

extern "C" void sub_140b62560(hkpSimpleShapePhantom* self, const clib::hkTransformf* transform, const hkpLinearCastInput* input,
                              hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) {
    self->motionState.transform.rotation = transform->rotation;
    self->hkpSimpleShapePhantom::setPositionAndLinearCast((void*)&transform->translation, (void*)input, castCollector, startCollector);
}
