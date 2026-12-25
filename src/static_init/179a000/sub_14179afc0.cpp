// name: Setting_bInstantLevelUp_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b71b0 is the setting "bInstantLevelUp:GamePlay")
// sub_14179afc0: store SettingT vtable into DAT_1420b71b0, call getter, vfunc+0x10 register, then dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b71b0;

extern "C" void sub_14179afc0() {
    try {
        DAT_1420b71b0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b71b0);
        ((Setting*)&DAT_1420b71b0)->Destroy();
    } catch (...) {
        throw;
    }
}
