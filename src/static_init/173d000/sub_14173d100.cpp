// name: Setting_sMagicCastPowerUsed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d00 is the setting "sMagicCastPowerUsed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076d00[];

extern "C" void sub_14173d100() {
    DestroySetting<GameSettings>(sMagicCastPowerUsed_Setting);
}
