// name: Setting_fPersuasionAccuracyMinSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9018 is the setting "fPersuasionAccuracyMinSelect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9018[];

extern "C" void sub_141772950() {
    DestroySetting<GameSettings>(fPersuasionAccuracyMinSelect_Setting);
}
