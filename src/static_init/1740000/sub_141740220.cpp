// name: Setting_bFileGoneMessage_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d78 is the setting "bFileGoneMessage:TestAllCells")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077d78;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

// sub_141740220: init INI setting global (vftable store), notify via vtable slot 0x10, then release.
extern "C" void sub_141740220() {
    try {
        DAT_142077d78 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_142077d78);
        ((Setting*)&DAT_142077d78)->Destroy();
    } catch (...) {
        throw;
    }
}
