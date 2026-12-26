// name: Setting_fExpressionStrengthAdd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0310 is the setting "fExpressionStrengthAdd")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0310[];

extern "C" void sub_141789260() {
    DestroySetting<GameSettings>(DAT_1420b0310);
}
