// name: Setting_fMagicTelekinesiDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab310 is the setting "fMagicTelekinesiDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab310[];

extern "C" void sub_1417788f0() {
    DestroySetting<GameSettings>(fMagicTelekinesiDistanceMult_Setting);
}
