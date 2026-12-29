// name: Setting_sStealHorse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd80 is the setting "sStealHorse")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acd80[];

extern "C" void sub_141787e90() {
    DestroySetting<GameSettings>(sStealHorse_Setting);
}
