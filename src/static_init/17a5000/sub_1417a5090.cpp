// name: Setting_sConsoleINI_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba920 is the setting "sConsoleINI:Menu")
// sub_1417a5090: init global setting object via vtable slot 0x10, then tear down via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba920;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ba920)->Destroy(); }
};
}

extern "C" void sub_1417a5090() {
    SettingGuard g;
    DAT_1420ba920 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba920);
}
