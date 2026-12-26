// name: Setting_fCombatTargetLocationWidthMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a23a8 is the setting "fCombatTargetLocationWidthMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a23a8[];

extern "C" void sub_141760d90() {
    DestroySetting<GameSettings>(DAT_1420a23a8);
}
