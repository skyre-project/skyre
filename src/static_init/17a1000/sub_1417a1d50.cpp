// name: Setting_fLowPerfCombatantVoiceDistance_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9de8 is the setting "fLowPerfCombatantVoiceDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9de8[];

extern "C" void sub_1417a1d50() {
    DestroySetting<IniSettings>(fLowPerfCombatantVoiceDistance_Setting);
}
