// name: Setting_sRestoration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7d0 is the setting "sRestoration")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad7d0[];

extern "C" void sub_141786860() {
    DestroySetting<GameSettings>(DAT_1420ad7d0);
}
