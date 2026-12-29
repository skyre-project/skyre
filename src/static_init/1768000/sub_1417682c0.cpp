// name: Setting_fMeleeSweepViewAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a28 is the setting "fMeleeSweepViewAngleMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4a28[];

extern "C" void sub_1417682c0() {
    DestroySetting<GameSettings>(fMeleeSweepViewAngleMult_Setting);
}
