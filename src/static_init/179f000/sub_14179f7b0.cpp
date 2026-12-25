// name: Setting_fSixaxisAlphaMaxThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b88d8 is the setting "fSixaxisAlphaMaxThreshold:Controls")
// sub_14179f7b0: store SettingT<INISettingCollection> vptr into global, dispatch virtual +0x10 on sub_14019d780() result, then release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b88d8;

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&Setting_fSixaxisAlphaMaxThreshold_Controls)->Destroy(); }
};
}

extern "C" void sub_14179f7b0(void) {
    Setting_fSixaxisAlphaMaxThreshold_Controls = (void*)SettingT_INISettingCollection_vftable;
    SettingRelease g;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting(&Setting_fSixaxisAlphaMaxThreshold_Controls);
}
