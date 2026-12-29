// name: hkCpuWorldGetClosestPointsCollector::addMidPhaseHit  // src: HAVOK_SDK (slot of the vtable at +16 of hkCpuWorldGetClosestPointsCollector; the class has there hkCpuWorldGetClosestPointsCollector::addMidPhaseHit there (same slot count); `this` is the subobject at that offset)
// sub_141124fb0: calls sub_141125010(this-0x10, a3), zeroes *a2 and returns a2.
extern "C" void hkCpuWorldGetClosestPointsCollector_testCollidable(char* self, void* collidable);  // 141125010

struct Opaque_141124fb0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_141124fb0(char* self, char* out /* src: GUESS (medium) */, Opaque_141124fb0_a3* primId) {
    hkCpuWorldGetClosestPointsCollector_testCollidable(self - 0x10, primId);
    *out = 0;
    return out;
}
