// name: Setting_fSpeechcraftFavorMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1418 is the setting "fSpeechcraftFavorMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1418[];

extern "C" void sub_141756070() {
    DestroySetting<GameSettings>(fSpeechcraftFavorMin_Setting);
}
