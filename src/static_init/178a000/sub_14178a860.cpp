// name: Setting_fActionPointsPowerAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d70 is the setting "fActionPointsPowerAttackMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0d70[];

extern "C" void sub_14178a860() {
    DestroySetting<GameSettings>(DAT_1420b0d70);
}
