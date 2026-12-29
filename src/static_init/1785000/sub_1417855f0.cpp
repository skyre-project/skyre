// name: Setting_sRSMMouth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae280 is the setting "sRSMMouth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae280[];

extern "C" void sub_1417855f0() {
    DestroySetting<GameSettings>(sRSMMouth_Setting);
}
