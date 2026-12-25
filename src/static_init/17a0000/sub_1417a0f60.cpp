// name: Setting_fVatsLightColorB_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b95c0 is the setting "fVatsLightColorB:VATS")
// sub_1417a0f60: init INISettingCollection setting global via vfunc+0x10, then dtor it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b95c0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b95c0)->Destroy(); }
};
}

extern "C" void sub_1417a0f60() {
    SettingGuard g;
    DAT_1420b95c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b95c0);
}
