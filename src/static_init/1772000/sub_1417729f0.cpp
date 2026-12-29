// name: Setting_fPersuasionBaseValueMaxSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9060 is the setting "fPersuasionBaseValueMaxSelect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9060[];

extern "C" void sub_1417729f0() {
    DestroySetting<GameSettings>(fPersuasionBaseValueMaxSelect_Setting);
}
