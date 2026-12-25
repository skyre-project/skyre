// name: Setting_fLookCurveSensitivityThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8458 is the setting "fLookCurveSensitivityThreshold:Controls")
// sub_14179edb0: stores INISettingCollection vtable into DAT_1420b8458, calls virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b8458) via scope guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b8458;
extern "C" char vtbl_1417ee3f8[];

namespace {
struct ScopeGuard {
    ~ScopeGuard() { ((Setting*)&DAT_1420b8458)->Destroy(); }
};
}

extern "C" void sub_14179edb0() {
    ScopeGuard g;
    DAT_1420b8458 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b8458);
}
