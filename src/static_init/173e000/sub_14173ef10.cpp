// name: Setting_fDebrisMinExtent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420778b0 is the setting "fDebrisMinExtent")
#include "types/SettingInit.h"
extern "C" char DAT_1420778b0[];

extern "C" void sub_14173ef10() {
    DestroySetting<GameSettings>(DAT_1420778b0);
}
