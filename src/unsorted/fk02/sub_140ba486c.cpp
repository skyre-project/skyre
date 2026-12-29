// name: hkpTriggerVolume::~hkpTriggerVolume`adjustor{32}'  // src: HAVOK_SDK (slot 0x0 of hkpEntityListener: ~hkpEntityListener(); class hkpTriggerVolume by the exe's RTTI, vtbl_1419fb0a0+0x0)
// Adjustor thunk (-0x20) to sub_140ba4880
#include "types/hkpTriggerVolume.h"
#include "skd_derived.h"
extern "C" void* hkpTriggerVolume_dtor_a4880(hkpTriggerVolume* self, char flags);  // 140ba4880

extern "C" void* sub_140ba486c(hkpEntityListener* self, char flags) {
    return hkpTriggerVolume_dtor_a4880(SKD_DERIVED(hkpTriggerVolume, self), flags);
}
