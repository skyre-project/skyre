// name: Setting_fArrowWobblePeriod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a918 is the setting "fArrowWobblePeriod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a918[];

extern "C" void sub_141745bb0() {
    DestroySetting<GameSettings>(fArrowWobblePeriod_Setting);
}
