// name: hkpCollisionCallbackUtil::`vector deleting destructor'  // src: LE_MAP (??_EhkpCollisionCallbackUtil@@WBE@AEPAXI@Z, matched by vtable slot 0x0 of hkpCollisionCallbackUtil (+0x20))
// Adjustor thunk (-0x20) forwarding to sub_140b5c900.
#include "types/hkpCollisionCallbackUtil.h"
#include "skd_derived.h"
extern "C" void* hkpCollisionCallbackUtil_dtor_5c900(hkpCollisionCallbackUtil* self, char flags);  // 140b5c900

extern "C" void* sub_140b5c7f0(hkpConstraintListener* self, char flags) {
    return hkpCollisionCallbackUtil_dtor_5c900(SKD_DERIVED(hkpCollisionCallbackUtil, self), flags);
}
