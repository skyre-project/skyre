// name: Setting_fFurnitureScaleAnimDurationNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1040 is the setting "fFurnitureScaleAnimDurationNPC")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1040[];

extern "C" void sub_141753370() {
    DestroySetting<GameSettings>(DAT_1420a1040);
}
