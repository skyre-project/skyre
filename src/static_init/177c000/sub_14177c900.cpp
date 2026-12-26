// name: Setting_sBooks_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad728 is the setting "sBooks")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad728[];

extern "C" void sub_14177c900() {
    DestroySetting<GameSettings>(DAT_1420ad728);
}
