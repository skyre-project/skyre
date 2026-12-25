// name: Setting_fPlayerFlyingMountNothingLoadingMult_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7548 is the setting "fPlayerFlyingMountNothingLoadingMult:GENERAL")
// sub_14179c480: init global INI setting object via getter + vfunc+0x10, then release it at scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7548;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14179c480() {
    DAT_1420b7548 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7548);
    SettingGuard g = { (Setting*)&DAT_1420b7548 };
}
