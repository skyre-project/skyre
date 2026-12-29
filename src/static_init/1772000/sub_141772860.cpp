// name: Setting_fPersuasionAccuracyMaxDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a84f0 is the setting "fPersuasionAccuracyMaxDisposition")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a84f0[];

extern "C" void sub_141772860() {
    DestroySetting<GameSettings>(fPersuasionAccuracyMaxDisposition_Setting);
}
