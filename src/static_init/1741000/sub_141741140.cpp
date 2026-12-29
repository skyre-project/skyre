// name: Setting_fSpecialLootMinZoneLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078f88 is the setting "fSpecialLootMinZoneLevelMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142078f88[];

extern "C" void sub_141741140() {
    DestroySetting<GameSettings>(fSpecialLootMinZoneLevelMult_Setting);
}
