// name: Setting_sCriticalStrike_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af6c0 is the setting "sCriticalStrike")
#include "types/SettingInit.h"
extern "C" char DAT_1420af6c0[];

extern "C" void sub_14177de90() {
    DestroySetting<GameSettings>(DAT_1420af6c0);
}
