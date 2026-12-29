// name: Setting_fPersuasionBaseValueMinSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9048 is the setting "fPersuasionBaseValueMinSelect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9048[];

extern "C" void sub_141772a90() {
    DestroySetting<GameSettings>(fPersuasionBaseValueMinSelect_Setting);
}
