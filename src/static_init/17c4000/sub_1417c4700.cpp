// name: Setting_bSparklesOnly_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8890 is the setting "bSparklesOnly:Display")
// sub_1417c4700: init global Setting vptr, call getter + vslot 0x10 on result, then dtor the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8890;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420d8890)->Destroy(); }
};
}

extern "C" void sub_1417c4700() {
    SettingGuard g;
    DAT_1420d8890 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d8890);
}
