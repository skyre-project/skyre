// name: Setting_fSleepFaderTime_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb8f8 is the setting "fSleepFaderTime:Interface")
// sub_1417a9a80: store SettingT<INISettingCollection> vftable into global, call virtual slot +0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb8f8;

extern "C" void sub_1417a9a80(void) {
    try {
        DAT_1420bb8f8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420bb8f8);
        ((Setting*)&DAT_1420bb8f8)->Destroy();
    } catch (...) {
        throw;
    }
}
