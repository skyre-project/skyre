// name: Setting_fPersuasionBaseValueMaxDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a84c0 is the setting "fPersuasionBaseValueMaxDisposition")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a84c0[];

extern "C" void sub_1417729a0() {
    DestroySetting<GameSettings>(fPersuasionBaseValueMaxDisposition_Setting);
}
