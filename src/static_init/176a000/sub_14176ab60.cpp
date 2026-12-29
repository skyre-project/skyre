// name: Setting_fVATSMeleeReachMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5670 is the setting "fVATSMeleeReachMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5670[];

extern "C" void sub_14176ab60() {
    DestroySetting<GameSettings>(fVATSMeleeReachMult_Setting);
}
