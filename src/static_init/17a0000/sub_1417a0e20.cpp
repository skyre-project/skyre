// name: Setting_fVATSLightDistance_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9560 is the setting "fVATSLightDistance:VATS")
// sub_1417a0e20: store SettingT<INISettingCollection> vtable into global, call getter and vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b9560;

extern "C" void sub_1417a0e20(void) {
    try {
        DAT_1420b9560 = SettingT_INISettingCollection_vftable;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->RemoveSetting(&DAT_1420b9560);
        ((Setting*)&DAT_1420b9560)->Destroy();
    } catch (...) {
        throw;
    }
}
