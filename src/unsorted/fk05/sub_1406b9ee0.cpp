// name: hkpAllRayHitTempCollector::hkpAllRayHitTempCollector  // src: GUESS (confidence: high) (writes a vtable pointer at offset 0 and initializes an inline array and fields, returns self; the so)
// An empty collector with room for eight hits.
#include <new>
#include "types/hkpAllRayHitTempCollector.h"
#include "types/hkpWorldRayCastOutput.h"

extern "C" char vtbl_1417fde48[];

namespace {

struct Hit : hkpWorldRayCastOutput {
    __forceinline Hit() {
        hitFraction = 1.0f;
        extraInfo = -1;
        shapeKey = 0xFFFFFFFF;  // no key
        shapeKeyIndex = 0;
        shapeKeys[0] = 0xFFFFFFFF;
        rootCollidable = nullptr;
    }
};
static_assert(sizeof(Hit) == 0x60, "Hit layout");

struct Collector {  // hkpAllRayHitTempCollector
    void* vtbl;                 // 000
    float earlyOutHitFraction;  // 008
    Hit* hits;                  // 010  src: GUESS (high) (hkInplaceArray)
    int numHits;                // 018  src: GUESS (high)
    unsigned int capacityAndFlags;  // 01C  src: GUESS (high)
    alignas(16) Hit inplaceHits[8];  // 020  src: GUESS (high)
};
static_assert(sizeof(Collector) == 0x320, "Collector layout");

constexpr unsigned int kNotAllocated = 0x80000000;  // hkArrayBase::DONT_DEALLOCATE_FLAG  src: HAVOK_SDK

}  // namespace

extern "C" void* sub_1406b9ee0(Collector* self) {
    self->vtbl = vtbl_1417fde48;
    self->hits = self->inplaceHits;
    self->capacityAndFlags = 8 | kNotAllocated;
    new (self->hits) Hit[8];
    self->numHits = 0;
    self->earlyOutHitFraction = 1.0f;
    return self;
}
