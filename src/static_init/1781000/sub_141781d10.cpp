// name: Setting_sMenuDisplaySave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac2a0 is the setting "sMenuDisplaySave")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac2a0[];

extern "C" void sub_141781d10() {
    DestroySetting<GameSettings>(DAT_1420ac2a0);
}
