// name: Setting_fPickLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc48 is the setting "fPickLevelMult")
#include "types/SettingInit.h"
extern "C" char DAT_14209fc48[];

extern "C" void sub_141754090() {
    DestroySetting<GameSettings>(DAT_14209fc48);
}
