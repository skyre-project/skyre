// name: Setting_fMagicTrackingLimitComplex_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4d8 is the setting "fMagicTrackingLimitComplex")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab4d8[];

extern "C" void sub_141779020() {
    DestroySetting<GameSettings>(DAT_1420ab4d8);
}
