// name: Setting_fVATSAutomaticMeleeDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5778 is the setting "fVATSAutomaticMeleeDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5778[];

extern "C" void sub_14176a1b0() {
    DestroySetting<GameSettings>(fVATSAutomaticMeleeDamageMult_Setting);
}
