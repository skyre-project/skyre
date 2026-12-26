// name: Setting_sYesToAllText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b61b8 is the setting "sYesToAllText")
#include "types/SettingInit.h"
extern "C" char DAT_1420b61b8[];

extern "C" void sub_1417962c0() {
    DestroySetting<GameSettings>(DAT_1420b61b8);
}
