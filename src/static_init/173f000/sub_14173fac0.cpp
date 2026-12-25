// name: Setting_sSysUtil_GameDataCorrupt_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a60 is the setting "sSysUtil_GameDataCorrupt:LANGUAGE")
// sub_14173fac0: store SettingT<INISettingCollection> vtable into global, virtual-call on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077a60;

extern "C" void sub_14173fac0(void) {
    try {
        DAT_142077a60 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077a60);
        ((Setting*)&DAT_142077a60)->Destroy();
    } catch (...) {
        throw;
    }
}
