// name: Setting_sMonthApril_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a270 is the setting "sMonthApril")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a270[];

extern "C" void sub_1417446f0() {
    DestroySetting<GameSettings>(sMonthApril_Setting);
}
