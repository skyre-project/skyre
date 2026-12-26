// name: Setting_fReflectedAbsorbChanceReduction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab880 is the setting "fReflectedAbsorbChanceReduction")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab880[];

extern "C" void sub_1417793e0() {
    DestroySetting<GameSettings>(DAT_1420ab880);
}
