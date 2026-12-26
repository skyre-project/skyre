// name: Setting_sActiveMineDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad608 is the setting "sActiveMineDescription")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad608[];

extern "C" void sub_14177bcd0() {
    DestroySetting<GameSettings>(DAT_1420ad608);
}
