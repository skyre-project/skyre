// name: Setting_sMonthAugust_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a2d0 is the setting "sMonthAugust")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a2d0[];

extern "C" void sub_141744740() {
    DestroySetting<GameSettings>(sMonthAugust_Setting);
}
