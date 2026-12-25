// name: Setting_fCameraAboveMaxHeightThreshold_TerrainManager_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b33b8 is the setting "fCameraAboveMaxHeightThreshold:TerrainManager")
// sub_14178e560: store INISettingCollection-setting vtable into DAT_1420b33b8, dispatch via sub_14019d780 vtable+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b33b8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14178e560(void) {
    try {
        DAT_1420b33b8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b33b8);
        ((Setting*)&DAT_1420b33b8)->Destroy();
    } catch (...) {
        throw;
    }
}
