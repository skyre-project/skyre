// name: Setting_iPersuasionOuter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8310 is the setting "iPersuasionOuter")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8310[];

extern "C" void sub_1417766e0() {
    DestroySetting<GameSettings>(iPersuasionOuter_Setting);
}
