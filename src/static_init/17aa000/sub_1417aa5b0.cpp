// name: Setting_fInventoryLight2DiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc00 is the setting "fInventoryLight2DiffuseColorB:Interface")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbc00;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
// Stores INISettingCollection vtable into global, notifies via vfunc+0x10, then calls sub_140fc2320.
extern "C" void sub_1417aa5b0() {
    try {
        DAT_1420bbc00 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbc00);
        ((Setting*)&DAT_1420bbc00)->Destroy();
    } catch (...) {
        throw;
    }
}
