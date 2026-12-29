// name: hkpTriggerVolume::collisionRemovedCallback  // src: HAVOK_SDK (slot 0x2 of hkpContactListener: void collisionRemovedCallback(hkpCollisionEvent* event); class hkpTriggerVolume by the exe's RTTI, vtbl_1419fb040+0x10)
// Adjusts `this` by -0x10 and forwards the alternate pointer entry from `a2` to sub_140ba4900.
#include <stdint.h>
#include "types/hkpTriggerVolume.h"
#include "skd_derived.h"

extern "C" uint64_t hkpTriggerVolume_addEvent(hkpTriggerVolume* self, void* obj, int val);  // 140ba4900

namespace {
struct PairArg {
    int idx;
    void* ptrs[2];
};
}

extern "C" uint64_t sub_140ba3ee0(hkpContactListener* self, PairArg* event) {
    return hkpTriggerVolume_addEvent(SKD_DERIVED(hkpTriggerVolume, self), event->ptrs[1 - event->idx], 1);
}
