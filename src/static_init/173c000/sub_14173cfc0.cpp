// name: Setting_sMagicCastInsufficientItemCharge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d78 is the setting "sMagicCastInsufficientItemCharge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076d78[];

extern "C" void sub_14173cfc0() {
    DestroySetting<GameSettings>(sMagicCastInsufficientItemCharge_Setting);
}
