// name: Setting_fCrafting3DItemPosZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa20 is the setting "fCrafting3DItemPosZ:Interface")
// sub_1417a5ae0: store SettingT<INISettingCollection> vtable into global, dispatch via vfunc+0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420baa20;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a5ae0(void) {
    try {
        DAT_1420baa20 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420baa20);
        ((Setting*)&DAT_1420baa20)->Destroy();
    } catch (...) {
        throw;
    }
}
