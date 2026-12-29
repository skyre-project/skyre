// name: Setting_fDamageArmConditionBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7128 is the setting "fDamageArmConditionBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7128[];

extern "C" void sub_141765d40() {
    DestroySetting<GameSettings>(fDamageArmConditionBase_Setting);
}
