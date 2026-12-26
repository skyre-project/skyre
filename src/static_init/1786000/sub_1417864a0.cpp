// name: Setting_sReportModCat_Spam_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b02d8 is the setting "sReportModCat_Spam")
#include "types/SettingInit.h"
extern "C" char DAT_1420b02d8[];

extern "C" void sub_1417864a0() {
    DestroySetting<GameSettings>(DAT_1420b02d8);
}
