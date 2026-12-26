// name: Setting_fSpeechCraftMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a83a0 is the setting "fSpeechCraftMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a83a0[];

extern "C" void sub_141773f30() {
    DestroySetting<GameSettings>(DAT_1420a83a0);
}
