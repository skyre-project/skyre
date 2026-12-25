// name: Setting_bWorldMapNoSkyDepthBlur_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d91a8 is the setting "bWorldMapNoSkyDepthBlur:MapMenu")
// sub_1417c69c0: set global INI-setting vtable ptr, virtual-call via sub_14019d780 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d91a8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c69c0(void) {
    try {
        DAT_1420d91a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d91a8);
        ((Setting*)&DAT_1420d91a8)->Destroy();
    } catch (...) {
        throw;
    }
}
