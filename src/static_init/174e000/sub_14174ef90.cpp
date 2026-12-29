// name: Setting_fSunMinimumGlareScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e910 is the setting "fSunMinimumGlareScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e910[];

extern "C" void sub_14174ef90() {
    DestroySetting<GameSettings>(fSunMinimumGlareScale_Setting);
}
