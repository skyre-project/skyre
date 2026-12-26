// name: Setting_fSpecialLootMinZoneLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078f70 is the setting "fSpecialLootMinZoneLevelBase")
#include "types/SettingInit.h"
extern "C" char DAT_142078f70[];

extern "C" void sub_1417410f0() {
    DestroySetting<GameSettings>(DAT_142078f70);
}
