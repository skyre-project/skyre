// name: Setting_fAutoAimMaxDegrees_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a52f8 is the setting "fAutoAimMaxDegrees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a52f8[];

extern "C" void sub_141762500() {
    DestroySetting<GameSettings>(fAutoAimMaxDegrees_Setting);
}
