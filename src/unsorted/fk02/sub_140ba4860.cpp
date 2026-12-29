// name: hkpTriggerVolume::~hkpTriggerVolume`adjustor{24}'  // src: HAVOK_SDK (slot 0x0 of hkpWorldPostSimulationListener: ~hkpWorldPostSimulationListener(); class hkpTriggerVolume by the exe's RTTI, vtbl_1419fb080+0x0)
// Adjustor thunk (-0x18) forwarding to sub_140ba4880.
#include "types/hkpWorldPostSimulationListener.h"
extern "C" void* hkpTriggerVolume_dtor_a4880(void* self, char flags);  // 140ba4880

extern "C" void* sub_140ba4860(hkpWorldPostSimulationListener* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkpTriggerVolume_dtor_a4880((char*)subobject - 0x18, deleteFlags);
}
