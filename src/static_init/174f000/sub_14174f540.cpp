// name: Setting_fAIDefaultSpeechMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0038 is the setting "fAIDefaultSpeechMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0038[];

extern "C" void sub_14174f540() {
    DestroySetting<GameSettings>(DAT_1420a0038);
}
