// name: Setting_fAimUpDegrees_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b70c0 is the setting "fAimUpDegrees:Combat")
// Static init thunk: sets global Setting vtable, registers it via singleton vfunc +0x10, teardown at exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b70c0;
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14179a790() {
    SettingGuard g = { (Setting*)&DAT_1420b70c0 };
    DAT_1420b70c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b70c0);
}
