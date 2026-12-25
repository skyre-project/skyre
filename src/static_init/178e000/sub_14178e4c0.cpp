// name: Setting_bShowLODInEditor_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3388 is the setting "bShowLODInEditor:TerrainManager")
// sub_14178e4c0: install SettingT<INIPrefSettingCollection> vtable into global, call vfunc+0x10 on sub_1401b5310() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3388;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310

extern "C" void sub_14178e4c0() {
    try {
        DAT_1420b3388 = SettingT_INIPrefSettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3388);
        ((Setting*)&DAT_1420b3388)->Destroy();
    } catch (...) {
        throw;
    }
}
