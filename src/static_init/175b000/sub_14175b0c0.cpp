// name: Setting_fCombatDetectionNoticedDistanceLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3920 is the setting "fCombatDetectionNoticedDistanceLimit")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3920[];

extern "C" void sub_14175b0c0() {
    DestroySetting<GameSettings>(DAT_1420a3920);
}
