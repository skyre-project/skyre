// name: Setting_sMonthNovember_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a318 is the setting "sMonthNovember")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a318[];

extern "C" void sub_1417449c0() {
    DestroySetting<GameSettings>(sMonthNovember_Setting);
}
