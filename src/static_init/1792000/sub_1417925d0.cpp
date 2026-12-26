// name: Setting_iHighlightSpeechOverlap_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b48 is the setting "iHighlightSpeechOverlap:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4b48[];

extern "C" void sub_1417925d0() {
    DestroySetting<IniSettings>(DAT_1420b4b48);
}
