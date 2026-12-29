// name: Setting_fImpactShaderMinMagnitude_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa500 is the setting "fImpactShaderMinMagnitude")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa500[];

extern "C" void sub_1417705b0() {
    DestroySetting<GameSettings>(fImpactShaderMinMagnitude_Setting);
}
