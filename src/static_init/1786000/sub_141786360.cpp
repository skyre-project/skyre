// name: Setting_sReportModCat_Profanity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0278 is the setting "sReportModCat_Profanity")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0278[];

extern "C" void sub_141786360() {
    DestroySetting<GameSettings>(DAT_1420b0278);
}
