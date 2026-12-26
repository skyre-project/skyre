// name: Setting_fBowHoldTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a04e8 is the setting "fBowHoldTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a04e8[];

extern "C" void sub_141751610() {
    DestroySetting<GameSettings>(DAT_1420a04e8);
}
