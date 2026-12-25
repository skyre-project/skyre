// name: Setting_fFreezeDirectionDefaultSpeedThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8150 is the setting "fFreezeDirectionDefaultSpeedThreshold:Controls")
// sub_14179dca0: sets global vtable slot, virtual-calls sub_14019d780() result, then sub_140fc2320(&global) via guard dtor
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8150;

namespace {
struct Guard {
    __forceinline ~Guard() { ((Setting*)&Setting_fFreezeDirectionDefaultSpeedThreshold_Controls)->Destroy(); }
};
}

extern "C" void sub_14179dca0() {
    Guard g;
    Setting_fFreezeDirectionDefaultSpeedThreshold_Controls = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&Setting_fFreezeDirectionDefaultSpeedThreshold_Controls);
}
