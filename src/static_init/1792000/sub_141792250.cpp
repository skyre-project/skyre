// name: Setting_fHighlightSpeechOverlap_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b78 is the setting "fHighlightSpeechOverlap:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4b78[];

extern "C" void sub_141792250() {
    DestroySetting<IniSettings>(fHighlightSpeechOverlap_Audio_Setting);
}
