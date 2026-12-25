// name: Setting_sEsmToLoadInMemoryList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ff8 is the setting "sEsmToLoadInMemoryList:Archive")
// sub_141740870: install SettingT<INISettingCollection> vtable into global, call virtual +0x10 on INI singleton, then cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_142077ff8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142077ff8)->Destroy(); }
};
}

extern "C" void sub_141740870() {
    SettingGuard g;
    DAT_142077ff8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142077ff8);
}
