// name: Setting_iSubtitleSpeakerNameColor_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb9e8 is the setting "iSubtitleSpeakerNameColor:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb9e8[];

extern "C" void sub_1417a9e00() {
    DestroySetting<IniSettings>(iSubtitleSpeakerNameColor_Interface_Setting);
}
