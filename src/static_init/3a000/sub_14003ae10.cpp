// name: Setting_fCombatFleeTargetAvoidRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3608 is the setting "fCombatFleeTargetAvoidRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3608[];
extern "C" void Setting_fCombatFleeTargetAvoidRadius_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ae10() throw(...) {
    AddSetting<GameSettings>(fCombatFleeTargetAvoidRadius_Setting);
    atexit(Setting_fCombatFleeTargetAvoidRadius_AtExit);
}
