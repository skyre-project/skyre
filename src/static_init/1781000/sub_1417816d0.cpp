// name: Setting_sLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2a8 is the setting "sLow")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad2a8[];

extern "C" void sub_1417816d0() {
    DestroySetting<GameSettings>(DAT_1420ad2a8);
}
