// name: Setting_fHighlightSpeechOverlap_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b78 is the setting "fHighlightSpeechOverlap:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4b78[];

extern "C" void sub_141792250() {
    DestroySetting<IniSettings>(DAT_1420b4b78);
}
