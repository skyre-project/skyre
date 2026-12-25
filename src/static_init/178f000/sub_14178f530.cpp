// name: Setting_fExteriorWaterReflectionThreshold_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3998 is the setting "fExteriorWaterReflectionThreshold:Water")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3998;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14178f530(void) {
    DAT_1420b3998 = SettingT_INISettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420b3998 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b3998);
}
