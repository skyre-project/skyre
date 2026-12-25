// name: Setting_bDebugCombatTextColorDark_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9e00 is the setting "bDebugCombatTextColorDark:Combat")
// sub_1417a1c60: store SettingT<INISettingCollection> vtable into global, call virtual on singleton, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b9e00;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a1c60(void) {
    try {
        DAT_1420b9e00 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b9e00);
        ((Setting*)&DAT_1420b9e00)->Destroy();
    } catch (...) {
        throw;
    }
}
