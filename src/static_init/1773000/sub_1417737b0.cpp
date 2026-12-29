// name: Setting_fRumbleHitBlockedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a97c8 is the setting "fRumbleHitBlockedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a97c8[];

extern "C" void sub_1417737b0() {
    DestroySetting<GameSettings>(fRumbleHitBlockedTime_Setting);
}
