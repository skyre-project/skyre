// name: Setting_fWadingWaterTextureRes_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3938 is the setting "fWadingWaterTextureRes:Water")
// sub_14178f6c0: init global SettingT object vptr, call vfunc+0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b3938[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_14178f6c0(void) {
    try {
        *(void**)DAT_1420b3938 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420b3938);
        ((Setting*)DAT_1420b3938)->Destroy();
    } catch (...) {
        throw;
    }
}
