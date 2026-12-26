// name: Setting_fAIHorseSearchDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f98 is the setting "fAIHorseSearchDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0f98[];

extern "C" void sub_14174fea0() {
    DestroySetting<GameSettings>(DAT_1420a0f98);
}
