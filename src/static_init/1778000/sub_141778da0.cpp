// name: Setting_fMagicTelekinesisMoveMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1f0 is the setting "fMagicTelekinesisMoveMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab1f0[];

extern "C" void sub_141778da0() {
    DestroySetting<GameSettings>(fMagicTelekinesisMoveMax_Setting);
}
