// name: Setting_iPersuasionMiddle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8328 is the setting "iPersuasionMiddle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8328[];

extern "C" void sub_141776690() {
    DestroySetting<GameSettings>(iPersuasionMiddle_Setting);
}
