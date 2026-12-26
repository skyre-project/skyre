// name: Setting_sHide_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc18 is the setting "sHide")
#include "types/SettingInit.h"
extern "C" char DAT_1420afc18[];

extern "C" void sub_1417805a0() {
    DestroySetting<GameSettings>(DAT_1420afc18);
}
