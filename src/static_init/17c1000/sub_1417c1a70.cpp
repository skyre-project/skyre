// name: Setting_fEyeEnvmapLODEnd_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c98 is the setting "fEyeEnvmapLODEnd:LightingShader")
// sub_1417c1a70: sets global INI-collection vtable slot, calls virtual slot+0x10 on sub_14019d780() result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6c98;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c1a70(void) {
    try {
        DAT_1420d6c98 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d6c98);
        ((Setting*)&DAT_1420d6c98)->Destroy();
    } catch (...) {
        throw;
    }
}
