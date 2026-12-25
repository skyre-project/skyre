// name: Setting_fDynamicDOFNearDist_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f18 is the setting "fDynamicDOFNearDist:Display")
// sub_1417c5f20: store SettingT<INISettingCollection> vftable into DAT_1420d8f18, dispatch vfunc+0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8f18;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c5f20(void) {
    try {
        DAT_1420d8f18 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8f18);
        ((Setting*)&DAT_1420d8f18)->Destroy();
    } catch (...) {
        throw;
    }
}
