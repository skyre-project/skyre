// name: Setting_fCombatSearchLocationInvestigateDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3bd8 is the setting "fCombatSearchLocationInvestigateDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3bd8[];
extern "C" void Setting_fCombatSearchLocationInvestigateDistance_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040690() throw(...) {
    AddSetting<GameSettings>(fCombatSearchLocationInvestigateDistance_Setting);
    crt_atexit(Setting_fCombatSearchLocationInvestigateDistance_AtExit);
}
