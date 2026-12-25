// name: Setting_bBorderRegionsEnabled_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7488 is the setting "bBorderRegionsEnabled:General")
// sub_14179ae80: init INISettingCollection global vtable, virtual call on sub_14019d780 result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7488;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179ae80(void) {
    try {
        DAT_1420b7488 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b7488);
        ((Setting*)&DAT_1420b7488)->Destroy();
    } catch (...) {
        throw;
    }
}
