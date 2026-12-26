// name: Setting_fPCHealthLevelBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f58 is the setting "fPCHealthLevelBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8f58[];

extern "C" void sub_1417719b0() {
    DestroySetting<GameSettings>(DAT_1420a8f58);
}
