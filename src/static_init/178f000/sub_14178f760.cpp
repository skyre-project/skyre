// name: Setting_uSurfaceFPS_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3a10 is the setting "uSurfaceFPS:Water")
// sub_14178f760: stores SettingT<INISettingCollection> vtable into global, calls virtual on singleton, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3a10;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178f760(void) {
    try {
        DAT_1420b3a10 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3a10);
        ((Setting*)&DAT_1420b3a10)->Destroy();
    } catch (...) {
        throw;
    }
}
