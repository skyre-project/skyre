// name: Setting_fPersBullyPers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a81c0 is the setting "fPersBullyPers")
#include "types/SettingInit.h"
extern "C" char DAT_1420a81c0[];

extern "C" void sub_1417724a0() {
    DestroySetting<GameSettings>(DAT_1420a81c0);
}
