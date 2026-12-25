// name: Setting_bAutoSaveOnUserStale_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc9c0 is the setting "bAutoSaveOnUserStale:SaveGame")
// sub_1417ad570: stores SettingT<INISettingCollection> vftable into global, calls singleton slot 0x10, then cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bc9c0;

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420bc9c0)->Destroy(); }
};
}

extern "C" void sub_1417ad570() {
    DAT_1420bc9c0 = vtbl_1417ee3f8;
    SettingCleanup guard;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bc9c0);
}
