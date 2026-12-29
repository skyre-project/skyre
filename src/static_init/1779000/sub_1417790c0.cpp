// name: Setting_fMagicTrackingMultBolt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab508 is the setting "fMagicTrackingMultBolt")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab508[];

extern "C" void sub_1417790c0() {
    DestroySetting<GameSettings>(fMagicTrackingMultBolt_Setting);
}
