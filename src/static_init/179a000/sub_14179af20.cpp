// name: Setting_bFlyingMountFastTravelCruiseEnabled_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7500 is the setting "bFlyingMountFastTravelCruiseEnabled:GENERAL")
// Sets the INISettingCollection setting-object vtable into DAT_1420b7500, invokes its vfunc slot 0x10, then tears it down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b7500;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14179af20() {
    SettingGuard g = { &DAT_1420b7500 };
    DAT_1420b7500 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7500);
}
