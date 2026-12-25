// name: GetPickupSoundFromForm  // src: GUESS (confidence: medium) (dynamic-casts form to BGSPickupPutdownSounds, returns its first pointer field at +8)
// Dynamic-cast TESForm -> BGSPickupPutdownSounds; returns the cast object's +8 field or null.
#include "types/BGSPickupPutdownSounds.h"
#include "types/TESBoundObject.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbc30[];
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da

extern "C" BGSPickupPutdownSounds* sub_1401db800(TESBoundObject* form /* src: GUESS (high) */) {
    // RTDynamicCast: type descriptors DAT_1420db9f8 (source) and DAT_1420dbc30 (target)
    BGSPickupPutdownSounds* castResult = (BGSPickupPutdownSounds*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSPickupPutdownSounds_TypeDescriptor, 0);  // src: GUESS (high)
    if (castResult)
        return (BGSPickupPutdownSounds*)(castResult->pickupSound);
    return castResult;  // src: GUESS (low)
}
