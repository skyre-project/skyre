// name: Setting_fPersuasionBaseValueMinDispostion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a84a8 is the setting "fPersuasionBaseValueMinDispostion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a84a8[];

extern "C" void sub_141772a40() {
    DestroySetting<GameSettings>(fPersuasionBaseValueMinDispostion_Setting);
}
