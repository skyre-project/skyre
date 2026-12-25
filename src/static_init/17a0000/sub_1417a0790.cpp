// name: Setting_bHazardDebug_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9440 is the setting "bHazardDebug:Combat")
// Stores SettingT<INISettingCollection> vtable into global, calls vfunc+0x10 on singleton, then tears down global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b9440;

namespace {
struct SetGuard {
    __forceinline ~SetGuard() { ((Setting*)&DAT_1420b9440)->Destroy(); }
};
}

extern "C" void sub_1417a0790(void) {
    SetGuard g;
    DAT_1420b9440 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b9440);
}
