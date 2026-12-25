// name: Setting_bPrecipitation_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e838 is the setting "bPrecipitation:Weather")
// Stores vtable into DAT_14209e838, calls virtual +0x10 on sub_14019d780() result, then cleans up the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e838;

namespace {
struct SettingGuard {
    Setting* s;
    __forceinline ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14174e4d0(void) {
    DAT_14209e838 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_14209e838 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e838);
}
