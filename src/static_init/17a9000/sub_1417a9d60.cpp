// name: Setting_bShowSubtitleSpeakerName_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb9d0 is the setting "bShowSubtitleSpeakerName:Interface")
// sub_1417a9d60: store SettingT<INISettingCollection> vftable into global, call getter, vcall slot 0x10 with global's address, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb9d0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a9d60() {
    try {
        DAT_1420bb9d0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb9d0);
        ((Setting*)&DAT_1420bb9d0)->Destroy();
    } catch (...) {
        throw;
    }
}
