// name: Setting_sLockLevelNameAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077320 is the setting "sLockLevelNameAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077320[];

extern "C" void sub_14173e690() {
    DestroySetting<GameSettings>(sLockLevelNameAverage_Setting);
}
