// name: Setting_fLoadingWheelScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adda0 is the setting "fLoadingWheelScale")
#include "types/SettingInit.h"
extern "C" char DAT_1420adda0[];

extern "C" void sub_14177a830() {
    DestroySetting<GameSettings>(DAT_1420adda0);
}
