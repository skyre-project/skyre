// name: Setting_fCharacterControllerMultipleStepSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420779d0 is the setting "fCharacterControllerMultipleStepSpeed")
#include "types/SettingInit.h"
extern "C" char DAT_1420779d0[];

extern "C" void sub_14173ee70() {
    DestroySetting<GameSettings>(DAT_1420779d0);
}
