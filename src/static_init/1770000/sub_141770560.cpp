// name: Setting_fImpactShaderMaxMagnitude_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa518 is the setting "fImpactShaderMaxMagnitude")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa518[];

extern "C" void sub_141770560() {
    DestroySetting<GameSettings>(DAT_1420aa518);
}
