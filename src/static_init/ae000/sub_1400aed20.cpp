// name: Setting_fLowPerfCombatantVoiceDistance_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9de8 is the setting "fLowPerfCombatantVoiceDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9de8[];
extern "C" void dtor_1417a1d50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aed20() throw(...) {
    AddSetting<IniSettings>(fLowPerfCombatantVoiceDistance_Setting);
    crt_atexit(dtor_1417a1d50);
}
