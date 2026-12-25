// name: Setting_iLandscapeMultiNormalTilingFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e48 is the setting "iLandscapeMultiNormalTilingFactor:Display")
// Sets a global setting-object vtable, dispatches vfunc+0x10 on a singleton, then tears the global down.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8e48;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d8e48)->Destroy(); }
};
}

extern "C" void sub_1417c5b60() {
    SettingGuard g;
    DAT_1420d8e48 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8e48);
}
