// name: Setting_sLockLevelNameImpossible_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077368 is the setting "sLockLevelNameImpossible")
#include "types/SettingInit.h"
extern "C" char DAT_142077368[];

extern "C" void sub_14173e780() {
    DestroySetting<GameSettings>(DAT_142077368);
}
