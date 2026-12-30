// name: hkCpuWorldRayCastCollector::addMidPhaseHit  // src: HAVOK_SDK (slot of the vtable at +8 of hkCpuWorldRayCastCollector; the class has there hkCpuWorldRayCastCollector::addMidPhaseHit there (same slot count); `this` is the subobject at that offset)
// Adjusts rcx by -8, forwards to sub_141126850, returns rdx.
extern "C" long long hkCpuWorldRayCastCollector_testCollidable(void* self, long long result, long long collidable);  // 141126850

extern "C" long long sub_141126820(char* self, long long outResult /* src: GUESS (medium) */, long long primId) {
    hkCpuWorldRayCastCollector_testCollidable(self - 8, outResult, primId);
    return outResult;
}
