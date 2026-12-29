// name: Setting_fDamageArmConditionMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7110 is the setting "fDamageArmConditionMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7110[];

extern "C" void sub_141765d90() {
    DestroySetting<GameSettings>(fDamageArmConditionMult_Setting);
}
