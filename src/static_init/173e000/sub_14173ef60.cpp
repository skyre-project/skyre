// name: Setting_fDistanceMultiplier_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420778e0 is the setting "fDistanceMultiplier:LOD")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420778e0;

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14173ef60(void) {
    try {
        DAT_1420778e0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420778e0);
        ((Setting*)&DAT_1420778e0)->Destroy();
    } catch (...) {
        throw;
    }
}
