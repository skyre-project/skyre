// name: Setting_fAIDodgeFavorLeftRightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4470 is the setting "fAIDodgeFavorLeftRightMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4470[];

extern "C" void sub_141761600() {
    DestroySetting<GameSettings>(DAT_1420a4470);
}
