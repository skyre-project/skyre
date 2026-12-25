// name: Setting_fLODSnowThresholdAngle_Terrain_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b32f8 is the setting "fLODSnowThresholdAngle:Terrain")
// sub_14178e060: install SettingT<INISettingCollection> vtable into global, register via vslot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b32f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178e060(void) {
    try {
        DAT_1420b32f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b32f8);
        ((Setting*)&DAT_1420b32f8)->Destroy();
    } catch (...) {
        throw;
    }
}
