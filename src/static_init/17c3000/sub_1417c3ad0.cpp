// name: Setting_fGlobalMapBrightnessBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d48 is the setting "fGlobalMapBrightnessBoost:Display")
// sub_1417c3ad0: set static INISettingCollection vtable slot, call vfunc+0x10 on sub_14019d780() result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7d48;

namespace {
struct ReleaseGuard {
    void* p;
    ~ReleaseGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c3ad0(void) {
    ReleaseGuard g = { 0 };
    DAT_1420d7d48 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d7d48);
    g.p = &DAT_1420d7d48;
}
