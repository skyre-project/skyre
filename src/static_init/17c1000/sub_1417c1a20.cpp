// name: Setting_fEnvmapLODFadeStart_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c08 is the setting "fEnvmapLODFadeStart:LightingShader")
// sub_1417c1a20: sets DAT_1420d6c08 to the SettingT<INISettingCollection> vtable, calls its vfunc+0x10 on sub_14019d780's result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6c08;

extern "C" void sub_1417c1a20(void) {
    try {
        DAT_1420d6c08 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d6c08);
        ((Setting*)&DAT_1420d6c08)->Destroy();
    } catch (...) {
        throw;
    }
}
