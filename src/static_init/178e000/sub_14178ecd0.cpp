// name: Setting_fWaterAudioFadeOutSeconds_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b35d8 is the setting "fWaterAudioFadeOutSeconds:Audio")
// sub_14178ecd0: store SettingT vtable into global, register it via INI collection vfunc +0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" void* DAT_1420b35d8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14178ecd0() {
    try {
        DAT_1420b35d8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b35d8);
        ((Setting*)&DAT_1420b35d8)->Destroy();
    } catch (...) {
        throw;
    }
}
