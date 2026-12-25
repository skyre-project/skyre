// name: hkpSimpleClosestContactCollector::addCdPoint  // src: LE_MAP (?addCdPoint@hkpSimpleClosestContactCollector@@MAEXABUhkpCdPoint@@@Z, matched by vtable slot 0x1 of hkpSimpleClosestContactCollector)
// Updates the closest hit record if no hit is recorded yet or the new hit fraction is smaller.
#include <stdint.h>

namespace {
struct alignas(16) HitData {
    float v0[4];
    float v1[3];
    float fraction;
};

struct HitCollector {
    void* vftable;
    float earlyOutFraction;
    uint32_t pad0C;
    bool hasHit;
    uint8_t pad11[15];
    HitData hit;
};
}

extern "C" void sub_140cc3a50(HitCollector* self, const HitData* hit) {
    if (!self->hasHit || self->hit.fraction > hit->fraction) {
        self->hasHit = true;
        self->hit = *hit;
        *(uint32_t*)&self->earlyOutFraction = *(const uint32_t*)&hit->fraction;
    }
}
