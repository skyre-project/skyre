// name: Setting_fBookLight2DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd68 is the setting "fBookLight2DiffuseColorG:Interface")
// sub_1417aa100: store SettingT<INISettingCollection> vtable into global, vcall singleton +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bbd68;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417aa100(void) {
    try {
        DAT_1420bbd68 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bbd68);
        ((Setting*)&DAT_1420bbd68)->Destroy();
    } catch (...) {
        throw;
    }
}
