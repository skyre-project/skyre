// name: Setting_sSoulLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aefd0 is the setting "sSoulLevel")
#include "types/SettingInit.h"
extern "C" char DAT_1420aefd0[];

extern "C" void sub_141787b20() {
    DestroySetting<GameSettings>(DAT_1420aefd0);
}
