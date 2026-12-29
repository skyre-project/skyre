// name: Setting_fBlockScoreNoShieldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5cb8 is the setting "fBlockScoreNoShieldMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5cb8[];

extern "C" void sub_1417628c0() {
    DestroySetting<GameSettings>(fBlockScoreNoShieldMult_Setting);
}
