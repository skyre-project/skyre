// name: Setting_sPowers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7e8 is the setting "sPowers")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad7e8[];

extern "C" void sub_141784290() {
    DestroySetting<GameSettings>(DAT_1420ad7e8);
}
