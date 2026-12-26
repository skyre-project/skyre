// name: Setting_sAbortText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b61d0 is the setting "sAbortText")
#include "types/SettingInit.h"
extern "C" char DAT_1420b61d0[];

extern "C" void sub_141796050() {
    DestroySetting<GameSettings>(DAT_1420b61d0);
}
