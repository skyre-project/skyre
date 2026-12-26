// name: Setting_sSmall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd78 is the setting "sSmall")
#include "types/SettingInit.h"
extern "C" char DAT_1420abd78[];

extern "C" void sub_141787710() {
    DestroySetting<GameSettings>(DAT_1420abd78);
}
