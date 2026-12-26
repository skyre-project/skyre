// name: Setting_fMinesBlinkMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a65d0 is the setting "fMinesBlinkMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a65d0[];

extern "C" void sub_141768400() {
    DestroySetting<GameSettings>(DAT_1420a65d0);
}
