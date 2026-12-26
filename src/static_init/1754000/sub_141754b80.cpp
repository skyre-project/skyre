// name: Setting_fSandBoxRadiusHysteresis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0908 is the setting "fSandBoxRadiusHysteresis")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0908[];

extern "C" void sub_141754b80() {
    DestroySetting<GameSettings>(DAT_1420a0908);
}
