// name: Setting_fExpressionChangePerSec_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b02f8 is the setting "fExpressionChangePerSec")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b02f8[];

extern "C" void sub_141789210() {
    DestroySetting<GameSettings>(fExpressionChangePerSec_Setting);
}
