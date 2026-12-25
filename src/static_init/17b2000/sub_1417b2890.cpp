// name: Setting_fNoLODFarDistanceMax_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf978 is the setting "fNoLODFarDistanceMax:Display")
// sub_1417b2890: store SettingT<INISettingCollection> vftable to DAT_1420cf978, call getter, vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420cf978;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b2890(void) {
    try {
        DAT_1420cf978 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420cf978);
        ((Setting*)&DAT_1420cf978)->Destroy();
    } catch (...) {
        throw;
    }
}
