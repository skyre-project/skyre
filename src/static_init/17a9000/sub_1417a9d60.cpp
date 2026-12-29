// name: Setting_bShowSubtitleSpeakerName_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb9d0 is the setting "bShowSubtitleSpeakerName:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb9d0[];

extern "C" void sub_1417a9d60() {
    DestroySetting<IniSettings>(bShowSubtitleSpeakerName_Interface_Setting);
}
