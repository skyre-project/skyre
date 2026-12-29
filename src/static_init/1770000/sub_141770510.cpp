// name: Setting_fImpactShaderMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4e8 is the setting "fImpactShaderMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa4e8[];

extern "C" void sub_141770510() {
    DestroySetting<GameSettings>(fImpactShaderMaxDistance_Setting);
}
