// name: Setting_uWaterAudioAmbientAttenuation_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3620 is the setting "uWaterAudioAmbientAttenuation:Audio")
// sub_14178ed50: set INISettingCollection setting-vtable global, virtual-dispatch on singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3620;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178ed50(void) {
    try {
        DAT_1420b3620 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3620);
        ((Setting*)&DAT_1420b3620)->Destroy();
    } catch (...) {
        throw;
    }
}
