// name: Setting_sReportModChooseCategory_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae928 is the setting "sReportModChooseCategory")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae928[];

extern "C" void sub_1417864f0() {
    DestroySetting<GameSettings>(DAT_1420ae928);
}
