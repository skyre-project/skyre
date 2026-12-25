// name: Setting_fASFadeOutTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4aa0 is the setting "fASFadeOutTime:Audio")
// sub_1417921b0: store SettingT<INISettingCollection> vtable into global, call singleton vfunc+0x10 and sub_140fc2320 on it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b4aa0;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417921b0(void) {
    try {
        DAT_1420b4aa0 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b4aa0);
        ((Setting*)&DAT_1420b4aa0)->Destroy();
    } catch (...) {
        throw;
    }
}
