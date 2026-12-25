// name: Setting_bAssertOnShaderCompileAtRuntime_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0418 is the setting "bAssertOnShaderCompileAtRuntime:Display")
// sub_1417b2da0: install vtable into DAT_1420d0418, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d0418;

extern "C" void sub_1417b2da0(void) {
    try {
        DAT_1420d0418 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d0418);
        ((Setting*)&DAT_1420d0418)->Destroy();
    } catch (...) {
        throw;
    }
}
