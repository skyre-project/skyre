// name: Setting_sLockLevelNameVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077350 is the setting "sLockLevelNameVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077350[];

extern "C" void sub_14173e820() {
    DestroySetting<GameSettings>(sLockLevelNameVeryHard_Setting);
}
