// name: Setting_sMonthAugust_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a2d0 is the setting "sMonthAugust")
#include "types/SettingInit.h"
extern "C" char DAT_14207a2d0[];

extern "C" void sub_141744740() {
    DestroySetting<GameSettings>(DAT_14207a2d0);
}
