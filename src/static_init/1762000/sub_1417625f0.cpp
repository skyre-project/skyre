// name: Setting_fAutoAimMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a52c8 is the setting "fAutoAimMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a52c8[];

extern "C" void sub_1417625f0() {
    DestroySetting<GameSettings>(fAutoAimMaxDistance_Setting);
}
