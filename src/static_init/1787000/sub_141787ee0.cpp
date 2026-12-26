// name: Setting_sSteel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afbb8 is the setting "sSteel")
#include "types/SettingInit.h"
extern "C" char DAT_1420afbb8[];

extern "C" void sub_141787ee0() {
    DestroySetting<GameSettings>(DAT_1420afbb8);
}
