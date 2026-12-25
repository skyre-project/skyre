// name: Setting_bFileShowIcons_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077df0 is the setting "bFileShowIcons:TestAllCells")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142077df0;
extern "C" char DAT_1417ee3f8[];

// Static-init thunk: publish INISettingCollection setting vtable into global and register it.
extern "C" void sub_1417402c0(void) {
    try {
        DAT_142077df0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077df0);
        ((Setting*)&DAT_142077df0)->Destroy();
    } catch (...) {
        throw;
    }
}
