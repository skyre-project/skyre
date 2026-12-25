// name: Setting_uGridsToLoad_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ea8 is the setting "uGridsToLoad:General")
// sub_1417436a0: install SettingT<INISettingCollection> vtable into global, call virtual init on factory object, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079ea8;

extern "C" void sub_1417436a0(void) {
    try {
        DAT_142079ea8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142079ea8);
        ((Setting*)&DAT_142079ea8)->Destroy();
    } catch (...) {
        throw;
    }
}
