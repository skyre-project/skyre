// name: hkpMouseSpringAction::entityRemovedCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkpAction; Havok's name for it; CommonLib: EntityRemovedCallback)
// sub_140b99d50: call sub_140b501f0(this), then clear qword at this+0x30.
#include "types/hkpMouseSpringAction.h"
extern "C" void hkpUnaryAction_entityRemovedCallback(char* a);  // 140b501f0

extern "C" void sub_140b99d50(hkpMouseSpringAction* a) {
    hkpUnaryAction_entityRemovedCallback((char*)a);
    a->entity = 0;
}
