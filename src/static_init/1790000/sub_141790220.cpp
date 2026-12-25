// name: Setting_bDisplayMarkWarning_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3bf8 is the setting "bDisplayMarkWarning:Animation")
// Init global SettingT<INISettingCollection> (vptr store), register via singleton vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3bf8;

namespace {
struct SetGuard {
    Setting* p;
    ~SetGuard() { p->Destroy(); }
};
}

extern "C" void sub_141790220() {
    Setting_bDisplayMarkWarning_Animation = SettingT_INISettingCollection_vftable;
    SetGuard g{ (Setting*)&Setting_bDisplayMarkWarning_Animation };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&Setting_bDisplayMarkWarning_Animation);
}
