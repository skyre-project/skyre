// name: Setting_sPotions_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad6c8 is the setting "sPotions")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad6c8[];

extern "C" void sub_141784240() {
    DestroySetting<GameSettings>(DAT_1420ad6c8);
}
