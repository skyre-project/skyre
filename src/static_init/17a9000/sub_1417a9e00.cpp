// name: Setting_iSubtitleSpeakerNameColor_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb9e8 is the setting "iSubtitleSpeakerNameColor:Interface")
// sub_1417a9e00: init DAT_1420bb9e8 to SettingT<INISettingCollection> vtable, call INI collection vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb9e8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a9e00(void) {
    try {
        DAT_1420bb9e8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420bb9e8);
        ((Setting*)&DAT_1420bb9e8)->Destroy();
    } catch (...) {
        throw;
    }
}
