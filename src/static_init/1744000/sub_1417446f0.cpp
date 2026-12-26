// name: Setting_sMonthApril_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a270 is the setting "sMonthApril")
#include "types/SettingInit.h"
extern "C" char DAT_14207a270[];

extern "C" void sub_1417446f0() {
    DestroySetting<GameSettings>(DAT_14207a270);
}
