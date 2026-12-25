// name: Setting_fSpecialIdlePickTime_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7098 is the setting "fSpecialIdlePickTime:Animation")
// sub_14179a580: init global INI setting vtable, call singleton vfunc +0x10 with &global, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7098;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)&Setting_fSpecialIdlePickTime_Animation)->Destroy(); }
};
}

extern "C" void sub_14179a580() {
    Setting_fSpecialIdlePickTime_Animation = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g;
    g.p = &Setting_fSpecialIdlePickTime_Animation;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->RemoveSetting((void*)&Setting_fSpecialIdlePickTime_Animation);
}
