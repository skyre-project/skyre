// name: Setting_fPositionMaxAngularVelocity_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b10 is the setting "fPositionMaxAngularVelocity:RagdollAnim")
// Stores vtable ptr into global, virtual-dispatches on sub_14019d780() result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d1b10;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4ab0(void) {
    try {
        DAT_1420d1b10 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1b10);
        ((Setting*)&DAT_1420d1b10)->Destroy();
    } catch (...) {
        throw;
    }
}
