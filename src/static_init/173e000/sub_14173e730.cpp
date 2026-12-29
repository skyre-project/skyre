// name: Setting_sLockLevelNameHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077338 is the setting "sLockLevelNameHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077338[];

extern "C" void sub_14173e730() {
    DestroySetting<GameSettings>(sLockLevelNameHard_Setting);
}
