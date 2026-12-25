// name: Setting_fLookGraphY2_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b87e8 is the setting "fLookGraphY2:Controls")
// Stores the INISettingCollection setting vftable into DAT_1420b87e8, dispatches the vfunc at +0x10 on sub_14019d780()'s result, then calls sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void** DAT_1420b87e8;

extern "C" void sub_14179f0d0(void) {
    try {
        DAT_1420b87e8 = (void**)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b87e8);
        ((Setting*)&DAT_1420b87e8)->Destroy();
    } catch (...) {
        throw;
    }
}
