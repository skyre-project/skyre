// name: Setting_sCameraShakeFilename_G_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b3c40 is the setting "sCameraShakeFilename_G")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3c40[];

extern "C" void sub_141790380() {
    DestroySetting<GameSettings>(DAT_1420b3c40);
}
