// name: Setting_iMountedGestureAttackBuffer_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b89c8 is the setting "iMountedGestureAttackBuffer:Controls")
// sub_14179fa30: sets the INI-setting global's vtable, then registers it with the INI collection and finalizes it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b89c8;

extern "C" void sub_14179fa30(void) {
    try {
        DAT_1420b89c8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b89c8);
        ((Setting*)&DAT_1420b89c8)->Destroy();
    } catch (...) {
        throw;
    }
}
