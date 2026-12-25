// name: Setting_f1stHorzDampeningSpringConstant_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba0c0 is the setting "f1stHorzDampeningSpringConstant:Camera")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba0c0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ba0c0)->Destroy(); }
};
}

extern "C" void sub_1417a2f40() {
    SettingGuard g;
    DAT_1420ba0c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420ba0c0);
}
