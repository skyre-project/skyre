// name: Setting_sReportModCat_Impersonation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0248 is the setting "sReportModCat_Impersonation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0248[];

extern "C" void sub_1417862c0() {
    DestroySetting<GameSettings>(DAT_1420b0248);
}
