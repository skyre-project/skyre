// name: Setting_bEnableFriendHenchman_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6170 is the setting "bEnableFriendHenchman:General")
// sub_141795150: set INISettingCollection vtable into DAT_1420b6170, call getter and slot+0x10 dispatch, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6170;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795150() {
    try {
        DAT_1420b6170 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b6170);
        ((Setting*)&DAT_1420b6170)->Destroy();
    } catch (...) {
        throw;
    }
}
