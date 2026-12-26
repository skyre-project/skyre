// name: Setting_fSpecialLootMinPCLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078f58 is the setting "fSpecialLootMinPCLevelMult")
#include "types/SettingInit.h"
extern "C" char DAT_142078f58[];

extern "C" void sub_1417410a0() {
    DestroySetting<GameSettings>(DAT_142078f58);
}
