// name: Setting_fAudioRumbleBigDeadZone_audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d40 is the setting "fAudioRumbleBigDeadZone:audio")
// sub_1417903e0: init global vtable ptr, virtual-dispatch on sub_14019d780() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3d40;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void sub_1417903e0(void) {
    try {
        DAT_1420b3d40 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b3d40);
        ((Setting*)&DAT_1420b3d40)->Destroy();
    } catch (...) {
        throw;
    }
}
