// name: Setting_fVATSMeleeArmConditionBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a88 is the setting "fVATSMeleeArmConditionBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7a88[];

extern "C" void sub_14176aa20() {
    DestroySetting<GameSettings>(fVATSMeleeArmConditionBase_Setting);
}
