// name: Setting_sLockpickInsufficientPerks_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac180 is the setting "sLockpickInsufficientPerks")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac180[];

extern "C" void sub_141781630() {
    DestroySetting<GameSettings>(DAT_1420ac180);
}
