// name: Setting_fVATSMeleeArmConditionMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a70 is the setting "fVATSMeleeArmConditionMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char off_1420a7a70[];

extern "C" void sub_14176aa70() {
    DestroySetting<GameSettings>(fVATSMeleeArmConditionMult_Setting);
}
