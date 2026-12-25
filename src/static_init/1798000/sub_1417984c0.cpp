// name: Setting_bDismemberOneLimb_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b68d8 is the setting "bDismemberOneLimb:Combat")
// sub_1417984c0: init global Setting vtable, call virtual on sub_14019d780() result, then dtor the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b68d8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b68d8)->Destroy(); }
};
}

extern "C" void sub_1417984c0() {
    SettingGuard g;
    DAT_1420b68d8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b68d8);
}
