// name: Setting_fUpdateDelaySecondsMin_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ab8 is the setting "fUpdateDelaySecondsMin:HeadTracking")
// sub_1417993d0: set INI setting vtable global, call vfunc+0x10 on sub_14019d780() result, then clean up the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6ab8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417993d0() {
    DAT_1420b6ab8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    SettingGuard g = { (void*)&DAT_1420b6ab8 };
    v0->RemoveSetting((void*)&DAT_1420b6ab8);
}
