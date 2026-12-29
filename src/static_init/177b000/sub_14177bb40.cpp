// name: Setting_iVATSConcentratedFireBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae610 is the setting "iVATSConcentratedFireBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae610[];

extern "C" void sub_14177bb40() {
    DestroySetting<GameSettings>(iVATSConcentratedFireBonus_Setting);
}
