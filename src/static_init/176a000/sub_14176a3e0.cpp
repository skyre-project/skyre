// name: Setting_fVATSCriticalChanceBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5730 is the setting "fVATSCriticalChanceBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5730[];

extern "C" void sub_14176a3e0() {
    DestroySetting<GameSettings>(fVATSCriticalChanceBonus_Setting);
}
