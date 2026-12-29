// name: Setting_sRestartBecauseContentRemoved_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac630 is the setting "sRestartBecauseContentRemoved")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac630[];

extern "C" void sub_141786720() {
    DestroySetting<GameSettings>(sRestartBecauseContentRemoved_Setting);
}
