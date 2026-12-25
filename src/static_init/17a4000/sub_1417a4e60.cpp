// name: Setting_bUseConsoleHotkeys_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba950 is the setting "bUseConsoleHotkeys:Menu")
// Static-init thunk: stores SettingT vtable into DAT_1420ba950, registers via vfunc +0x10, teardown on exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba950;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ba950)->Destroy(); }
};
}

extern "C" void sub_1417a4e60() {
    Guard g;
    DAT_1420ba950 = vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420ba950);
}
