// name: Setting_sSaveOnWait_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac768 is the setting "sSaveOnWait")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac768[];

extern "C" void sub_141786ea0() {
    DestroySetting<GameSettings>(sSaveOnWait_Setting);
}
