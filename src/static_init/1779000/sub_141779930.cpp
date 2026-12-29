// name: Setting_fShockGlowColorB_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab658 is the setting "fShockGlowColorB")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab658[];

extern "C" void sub_141779930() {
    DestroySetting<GameSettings>(fShockGlowColorB_Setting);
}
