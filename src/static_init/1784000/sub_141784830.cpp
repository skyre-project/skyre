// name: Setting_sRSMBody_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae208 is the setting "sRSMBody")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae208[];

extern "C" void sub_141784830() {
    DestroySetting<GameSettings>(sRSMBody_Setting);
}
