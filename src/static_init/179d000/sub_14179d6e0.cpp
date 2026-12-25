// name: Setting_fProcessListsUpdateHighFrameRate_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7fe0 is the setting "fProcessListsUpdateHighFrameRate:General")
// sub_14179d6e0: store SettingT<INISettingCollection> vtable into global, register it via virtual call and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7fe0;

extern "C" void sub_14179d6e0(void) {
    try {
        DAT_1420b7fe0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b7fe0);
        ((Setting*)&DAT_1420b7fe0)->Destroy();
    } catch (...) {
        throw;
    }
}
