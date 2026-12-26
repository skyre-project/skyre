// name: Setting_sRSMConfirmDestruction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af108 is the setting "sRSMConfirmDestruction")
#include "types/SettingInit.h"
extern "C" char DAT_1420af108[];

extern "C" void sub_141784d80() {
    DestroySetting<GameSettings>(DAT_1420af108);
}
