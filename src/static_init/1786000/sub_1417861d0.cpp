// name: Setting_sReportModCat_Explicit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0218 is the setting "sReportModCat_Explicit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0218[];

extern "C" void sub_1417861d0() {
    DestroySetting<GameSettings>(sReportModCat_Explicit_Setting);
}
