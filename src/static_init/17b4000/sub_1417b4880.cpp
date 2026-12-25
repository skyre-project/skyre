// name: Setting_fMaxTrackingDist_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1bb8 is the setting "fMaxTrackingDist:LookIK")
// Sets a global vtable pointer, calls the settings getter's vfunc at +0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1bb8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4880(void) {
    try {
        DAT_1420d1bb8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1bb8);
        ((Setting*)&DAT_1420d1bb8)->Destroy();
    } catch (...) {
        throw;
    }
}
