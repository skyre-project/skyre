// name: Setting_fMagicTelekinesisDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab208 is the setting "fMagicTelekinesisDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab208[];

extern "C" void sub_141778b70() {
    DestroySetting<GameSettings>(fMagicTelekinesisDistanceMin_Setting);
}
