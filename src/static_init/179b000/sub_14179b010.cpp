// name: Setting_bLowHealthIModEnabled_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7640 is the setting "bLowHealthIModEnabled:Display")
// sub_14179b010: installs SettingT<INISettingCollection> vftable into global, calls vfunc+0x10 on singleton, then destroys the setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7640;

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14179b010() {
    Guard g = { (void*)&DAT_1420b7640 };
    DAT_1420b7640 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b7640);
}
