// name: Setting_iPersuasionPower1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8298 is the setting "iPersuasionPower1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8298[];

extern "C" void sub_141776730() {
    DestroySetting<GameSettings>(iPersuasionPower1_Setting);
}
