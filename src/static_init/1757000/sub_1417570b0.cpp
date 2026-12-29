// name: Setting_iCrimeFavorBaseValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f3f0 is the setting "iCrimeFavorBaseValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f3f0[];

extern "C" void sub_1417570b0() {
    DestroySetting<GameSettings>(iCrimeFavorBaseValue_Setting);
}
