// name: Setting_fRumbleHitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a97f8 is the setting "fRumbleHitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a97f8[];

extern "C" void sub_141773850() {
    DestroySetting<GameSettings>(fRumbleHitTime_Setting);
}
