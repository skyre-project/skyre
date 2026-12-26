// name: Setting_fLockLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc78 is the setting "fLockLevelBase")
#include "types/SettingInit.h"
extern "C" char DAT_14209fc78[];

extern "C" void sub_141753b90() {
    DestroySetting<GameSettings>(DAT_14209fc78);
}
