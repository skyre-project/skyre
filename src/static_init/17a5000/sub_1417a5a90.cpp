// name: Setting_fCrafting3DItemPosYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa68 is the setting "fCrafting3DItemPosYWide:Interface")
// sub_1417a5a90: init global setting object (vtable 0x1417ee3f8), virtual call via 0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420baa68;

extern "C" void sub_1417a5a90(void) {
    try {
        DAT_1420baa68 = vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420baa68);
        ((Setting*)&DAT_1420baa68)->Destroy();
    } catch (...) {
        throw;
    }
}
