// name: Setting_fPersuasionMinSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9078 is the setting "fPersuasionMinSelect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9078[];

extern "C" void sub_141772d10() {
    DestroySetting<GameSettings>(fPersuasionMinSelect_Setting);
}
