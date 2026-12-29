// name: Setting_fPersBullyEner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8148 is the setting "fPersBullyEner")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8148[];

extern "C" void sub_141772400() {
    DestroySetting<GameSettings>(fPersBullyEner_Setting);
}
