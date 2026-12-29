// name: Setting_fBowHoldTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a04e8 is the setting "fBowHoldTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a04e8[];

extern "C" void sub_141751610() {
    DestroySetting<GameSettings>(fBowHoldTimer_Setting);
}
