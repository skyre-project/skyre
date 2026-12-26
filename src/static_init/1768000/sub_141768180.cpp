// name: Setting_fLargeProjectilePickBufferSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a49e0 is the setting "fLargeProjectilePickBufferSize")
#include "types/SettingInit.h"
extern "C" char DAT_1420a49e0[];

extern "C" void sub_141768180() {
    DestroySetting<GameSettings>(DAT_1420a49e0);
}
