// name: Setting_fSpeechcraftFavorMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1430 is the setting "fSpeechcraftFavorMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1430[];

extern "C" void sub_141756020() {
    DestroySetting<GameSettings>(DAT_1420a1430);
}
