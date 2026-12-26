// name: Setting_sOutOfLockpicks_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac198 is the setting "sOutOfLockpicks")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac198[];

extern "C" void sub_141783a20() {
    DestroySetting<GameSettings>(DAT_1420ac198);
}
