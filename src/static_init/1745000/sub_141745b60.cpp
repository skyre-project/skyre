// name: Setting_fArrowWobbleDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a8e8 is the setting "fArrowWobbleDuration")
#include "types/SettingInit.h"
extern "C" char DAT_14207a8e8[];

extern "C" void sub_141745b60() {
    DestroySetting<GameSettings>(DAT_14207a8e8);
}
