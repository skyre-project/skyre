// name: Setting_sReportModCat_PrivateInfo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0260 is the setting "sReportModCat_PrivateInfo")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0260[];

extern "C" void sub_141786310() {
    DestroySetting<GameSettings>(DAT_1420b0260);
}
