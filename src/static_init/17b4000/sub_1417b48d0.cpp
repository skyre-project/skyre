// name: Setting_fMinTrackingDist_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1bd0 is the setting "fMinTrackingDist:LookIK")
// sub_1417b48d0: set SettingT<INISettingCollection> vftable into global, call vfunc +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1bd0;

extern "C" void sub_1417b48d0() {
    try {
        DAT_1420d1bd0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d1bd0);
        ((Setting*)&DAT_1420d1bd0)->Destroy();
    } catch (...) {
        throw;
    }
}
