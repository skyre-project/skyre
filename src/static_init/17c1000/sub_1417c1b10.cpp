// name: Setting_fRefractionLODFadeStart_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c68 is the setting "fRefractionLODFadeStart:LightingShader")
// Static-init thunk: stores SettingT<INISettingCollection> vtable into DAT_1420d6c68, then registers it via vcall and sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6c68;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c1b10(void) {
    try {
        DAT_1420d6c68 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d6c68);
        ((Setting*)&DAT_1420d6c68)->Destroy();
    } catch (...) {
        throw;
    }
}
