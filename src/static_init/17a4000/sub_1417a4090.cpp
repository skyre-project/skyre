// name: Setting_fFreeRotationSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba580 is the setting "fFreeRotationSpeed:Camera")
// Static-init thunk: set vtable into DAT_1420ba580, call vfunc+0x10 on singleton, then finalize the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba580;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417a4090() {
    SettingGuard g{ (Setting*)&DAT_1420ba580 };
    DAT_1420ba580 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420ba580);
}
