// name: Setting_fMagicTelekinesisDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab208 is the setting "fMagicTelekinesisDistanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab208[];

extern "C" void sub_141778b70() {
    DestroySetting<GameSettings>(DAT_1420ab208);
}
