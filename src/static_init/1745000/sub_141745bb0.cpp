// name: Setting_fArrowWobblePeriod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a918 is the setting "fArrowWobblePeriod")
#include "types/SettingInit.h"
extern "C" char DAT_14207a918[];

extern "C" void sub_141745bb0() {
    DestroySetting<GameSettings>(DAT_14207a918);
}
