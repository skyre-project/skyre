// name: Setting_sUse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed90 is the setting "sUse")
#include "types/SettingInit.h"
extern "C" char DAT_1420aed90[];

extern "C" void sub_141788700() {
    DestroySetting<GameSettings>(DAT_1420aed90);
}
