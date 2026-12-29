// name: Setting_fShockGlowColorG_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab640 is the setting "fShockGlowColorG")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab640[];

extern "C" void sub_141779980() {
    DestroySetting<GameSettings>(fShockGlowColorG_Setting);
}
