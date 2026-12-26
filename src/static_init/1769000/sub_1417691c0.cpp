// name: Setting_fProjectileKnockMultClutter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6438 is the setting "fProjectileKnockMultClutter")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6438[];

extern "C" void sub_1417691c0() {
    DestroySetting<GameSettings>(DAT_1420a6438);
}
