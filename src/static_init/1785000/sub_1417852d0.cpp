// name: Setting_sRSMHair_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae298 is the setting "sRSMHair")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae298[];

extern "C" void sub_1417852d0() {
    DestroySetting<GameSettings>(sRSMHair_Setting);
}
