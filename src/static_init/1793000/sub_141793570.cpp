// name: Setting_fSteamPollDuration_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5298 is the setting "fSteamPollDuration:Bethesda.net")
// sub_141793570: store SettingT<INISettingCollection> vtable into global, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5298;

extern "C" void sub_141793570() {
    try {
        DAT_1420b5298 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b5298);
        ((Setting*)&DAT_1420b5298)->Destroy();
    } catch (...) {
        throw;
    }
}
