// name: Setting_sMonthDecember_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a330 is the setting "sMonthDecember")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a330[];

extern "C" void sub_141744790() {
    DestroySetting<GameSettings>(sMonthDecember_Setting);
}
