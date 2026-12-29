// name: Setting_iPersuasionPower3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a82c8 is the setting "iPersuasionPower3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a82c8[];

extern "C" void sub_1417767d0() {
    DestroySetting<GameSettings>(iPersuasionPower3_Setting);
}
