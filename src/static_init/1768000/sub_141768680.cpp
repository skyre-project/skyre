// name: Setting_fMovementTargetAvoidRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4890 is the setting "fMovementTargetAvoidRadiusMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4890[];

extern "C" void sub_141768680() {
    DestroySetting<GameSettings>(DAT_1420a4890);
}
