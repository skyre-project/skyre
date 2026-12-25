// name: Setting_sMapWorldDefaultWorldSpace_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc558 is the setting "sMapWorldDefaultWorldSpace:MapMenu")
// sub_1417acab0: store SettingT<INISettingCollection> vftable into global, register it via vfunc+0x10 on sub_14019d780() result, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc558;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417acab0(void) {
    try {
        DAT_1420bc558 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc558);
        ((Setting*)&DAT_1420bc558)->Destroy();
    } catch (...) {
        throw;
    }
}
