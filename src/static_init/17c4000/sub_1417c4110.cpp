// name: Setting_uIBLFBlurRadiusY_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d85e0 is the setting "uIBLFBlurRadiusY:Display")
// Static init: DAT_1420d85e0 = SettingT<INISettingCollection> vtable; register via vcall; teardown on scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d85e0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    void* p;
    __forceinline ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417c4110() {
    DAT_1420d85e0 = (void*)SettingT_INISettingCollection_vftable;
    Guard g = { (void*)&DAT_1420d85e0 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d85e0);
}
