// name: Setting_fGamepadHeadingSensitivityMax_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc950 is the setting "fGamepadHeadingSensitivityMax:Controls")
// sub_1417ad200: set global vtable slot, invoke virtual +0x10 on sub_14019d780() result, then release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc950;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void** slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_1417ad200() {
    DAT_1420bc950 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g = { &DAT_1420bc950 };
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bc950);
}
