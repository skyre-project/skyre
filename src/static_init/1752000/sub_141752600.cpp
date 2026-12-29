// name: Setting_fDrinkRepeatRate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f270 is the setting "fDrinkRepeatRate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f270[];

extern "C" void sub_141752600() {
    DestroySetting<GameSettings>(fDrinkRepeatRate_Setting);
}
