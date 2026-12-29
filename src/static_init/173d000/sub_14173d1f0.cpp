// name: Setting_sMagicConcentration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a48 is the setting "sMagicConcentration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076a48[];

extern "C" void sub_14173d1f0() {
    DestroySetting<GameSettings>(sMagicConcentration_Setting);
}
