// name: Setting_fInventory3DItemZoomZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bae30 is the setting "fInventory3DItemZoomZ:Interface")
// sub_1417a6f70: stores SettingT<INISettingCollection> vtable into global, calls getter + vfunc slot 2, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bae30;

extern "C" void sub_1417a6f70(void) {
    try {
        DAT_1420bae30 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bae30);
        ((Setting*)&DAT_1420bae30)->Destroy();
    } catch (...) {
        throw;
    }
}
