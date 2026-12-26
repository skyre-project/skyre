// name: Setting_fExplosionImageSpaceSwapPower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9cc0 is the setting "fExplosionImageSpaceSwapPower")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9cc0[];

extern "C" void sub_14176fbb0() {
    DestroySetting<GameSettings>(DAT_1420a9cc0);
}
