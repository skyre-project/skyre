// name: Setting_bAutoSkipMainMenuLogin_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb358 is the setting "bAutoSkipMainMenuLogin:Bethesda.net")
// sub_1417a8370: init global vtable slot, virtual call on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb358;

extern "C" void sub_1417a8370(void) {
    try {
        DAT_1420bb358 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting((void*)&DAT_1420bb358);
        ((Setting*)&DAT_1420bb358)->Destroy();
    } catch (...) {
        throw;
    }
}
