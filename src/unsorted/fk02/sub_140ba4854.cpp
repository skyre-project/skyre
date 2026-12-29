// name: hkpTriggerVolume::~hkpTriggerVolume`adjustor{16}'  // src: HAVOK_SDK (slot 0x3 of hkpContactListener: ~hkpContactListener(); class hkpTriggerVolume by the exe's RTTI, vtbl_1419fb040+0x18)
// sub_140ba4854: [thunk] adjustor{-16} to scalar deleting destructor sub_140ba4880
#include "types/hkpTriggerVolume.h"
#include "skd_derived.h"
extern "C" void* hkpTriggerVolume_dtor_a4880(hkpTriggerVolume* self, char flags);  // 140ba4880

extern "C" void* sub_140ba4854(hkpContactListener* self, char flags) {
    return hkpTriggerVolume_dtor_a4880(SKD_DERIVED(hkpTriggerVolume, self), flags);
}
