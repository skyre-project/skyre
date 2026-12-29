// name: Setting_iPersuasionPower2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a82b0 is the setting "iPersuasionPower2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a82b0[];

extern "C" void sub_141776780() {
    DestroySetting<GameSettings>(iPersuasionPower2_Setting);
}
