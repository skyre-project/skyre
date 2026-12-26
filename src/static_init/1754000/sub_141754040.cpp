// name: Setting_fPickLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc30 is the setting "fPickLevelBase")
#include "types/SettingInit.h"
extern "C" char DAT_14209fc30[];

extern "C" void sub_141754040() {
    DestroySetting<GameSettings>(DAT_14209fc30);
}
