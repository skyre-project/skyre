// name: Setting_bEnableTrees_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b09d0 is the setting "bEnableTrees:Trees")
// Static-init thunk: construct global INI setting, register via collection vfunc +0x10, dtor at exit.
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420b09d0[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(DAT_1420b09d0)); }
};
}

extern "C" void sub_14178a300() {
    SettingDtorGuard guard;
    *(char**)DAT_1420b09d0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(DAT_1420b09d0);
}
