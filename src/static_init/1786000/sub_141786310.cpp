// name: Setting_sReportModCat_PrivateInfo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0260 is the setting "sReportModCat_PrivateInfo")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0260[];

extern "C" void sub_141786310() {
    DestroySetting<GameSettings>(sReportModCat_PrivateInfo_Setting);
}
