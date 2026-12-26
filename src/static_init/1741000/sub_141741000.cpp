// name: Setting_fSpecialLootMaxZoneLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078fe8 is the setting "fSpecialLootMaxZoneLevelMult")
#include "types/SettingInit.h"
extern "C" char DAT_142078fe8[];

extern "C" void sub_141741000() {
    DestroySetting<GameSettings>(DAT_142078fe8);
}
