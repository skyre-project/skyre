// name: Setting_sRead_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed48 is the setting "sRead")
#include "types/SettingInit.h"
extern "C" char DAT_1420aed48[];

extern "C" void sub_141785d70() {
    DestroySetting<GameSettings>(DAT_1420aed48);
}
