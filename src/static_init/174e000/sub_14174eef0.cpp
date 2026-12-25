// name: Setting_fSunBoost_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e8f8 is the setting "fSunBoost:Weather")
// sub_14174eef0: init global setting vtable, dispatch via sub_14019d780()'s vtable slot 0x10, then release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e8f8;

namespace {
struct SettingReleaseGuard {
    __forceinline ~SettingReleaseGuard() { ((Setting*)&DAT_14209e8f8)->Destroy(); }
};
}

extern "C" void sub_14174eef0() {
    SettingReleaseGuard g;
    DAT_14209e8f8 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_14209e8f8);
}
