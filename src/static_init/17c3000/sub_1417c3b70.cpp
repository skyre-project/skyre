// name: Setting_fGlobalSaturationBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7ce8 is the setting "fGlobalSaturationBoost:Display")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d7ce8;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d7ce8)->Destroy(); }
};
}

// sub_1417c3b70: static init — set SettingT<INISettingCollection> vftable global, register via vcall, then cleanup.
extern "C" void sub_1417c3b70() {
    SettingGuard g;
    DAT_1420d7ce8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d7ce8);
}
