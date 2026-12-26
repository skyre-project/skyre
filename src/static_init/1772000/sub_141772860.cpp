// name: Setting_fPersuasionAccuracyMaxDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a84f0 is the setting "fPersuasionAccuracyMaxDisposition")
#include "types/SettingInit.h"
extern "C" char DAT_1420a84f0[];

extern "C" void sub_141772860() {
    DestroySetting<GameSettings>(DAT_1420a84f0);
}
