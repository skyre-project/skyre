// name: Setting_fNonHighlightSpeechAtten_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b30 is the setting "fNonHighlightSpeechAtten:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b4b30[];

extern "C" void sub_141792390() {
    DestroySetting<IniSettings>(DAT_1420b4b30);
}
