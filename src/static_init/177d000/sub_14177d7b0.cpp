// name: Setting_sConfirmNew_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3d0 is the setting "sConfirmNew")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae3d0[];

extern "C" void sub_14177d7b0() {
    DestroySetting<GameSettings>(DAT_1420ae3d0);
}
