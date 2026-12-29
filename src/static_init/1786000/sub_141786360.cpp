// name: Setting_sReportModCat_Profanity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0278 is the setting "sReportModCat_Profanity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0278[];

extern "C" void sub_141786360() {
    DestroySetting<GameSettings>(sReportModCat_Profanity_Setting);
}
