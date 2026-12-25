// name: Setting_bFileCheckModelCollision_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d60 is the setting "bFileCheckModelCollision:TestAllCells")
// Sets global vtable slot, calls sub_14019d780 and its vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077d60;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417401d0() {
    try {
        DAT_142077d60 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_142077d60);
        ((Setting*)&DAT_142077d60)->Destroy();
    } catch (...) {
        throw;
    }
}
