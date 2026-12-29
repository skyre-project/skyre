// name: Setting_fActionPointsPowerAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d70 is the setting "fActionPointsPowerAttackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0d70[];

extern "C" void sub_14178a860() {
    DestroySetting<GameSettings>(fActionPointsPowerAttackMult_Setting);
}
