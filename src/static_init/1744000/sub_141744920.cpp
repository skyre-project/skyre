// name: Setting_sMonthMarch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a258 is the setting "sMonthMarch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a258[];

extern "C" void sub_141744920() {
    DestroySetting<GameSettings>(sMonthMarch_Setting);
}
