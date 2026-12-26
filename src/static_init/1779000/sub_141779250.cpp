// name: Setting_fMagicWardPowerMaxBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb38 is the setting "fMagicWardPowerMaxBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420abb38[];

extern "C" void sub_141779250() {
    DestroySetting<GameSettings>(DAT_1420abb38);
}
