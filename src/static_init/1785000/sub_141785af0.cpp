// name: Setting_sRSMSkinColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1c0 is the setting "sRSMSkinColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMSkinColor[];

extern "C" void sub_141785af0() {
    DestroySetting<GameSettings>(Setting_sRSMSkinColor);
}
