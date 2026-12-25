// name: Setting_fBookLightZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbc78 is the setting "fBookLightZ:Interface")
// sub_1417aa560: init global INI setting vtable pointer, dispatch via sub_14019d780 result, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbc78;

extern "C" void sub_1417aa560(void) {
    try {
        DAT_1420bbc78 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bbc78);
        ((Setting*)&DAT_1420bbc78)->Destroy();
    } catch (...) {
        throw;
    }
}
