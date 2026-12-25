// name: Setting_bFileControllerOnRoot_TestAllCells_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bca8 is the setting "bFileControllerOnRoot:TestAllCells")
// sub_141749590: init global settings vtable ptr, virtual-call registrar with it, then release it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207bca8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141749590(void) {
    try {
        DAT_14207bca8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207bca8);
        ((Setting*)&DAT_14207bca8)->Destroy();
    } catch (...) {
        throw;
    }
}
