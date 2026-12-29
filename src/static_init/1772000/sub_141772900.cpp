// name: Setting_fPersuasionAccuracyMinDispostion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a84d8 is the setting "fPersuasionAccuracyMinDispostion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a84d8[];

extern "C" void sub_141772900() {
    DestroySetting<GameSettings>(fPersuasionAccuracyMinDispostion_Setting);
}
