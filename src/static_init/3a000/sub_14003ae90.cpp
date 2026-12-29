// name: Setting_fCombatFleeTargetGatherRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3620 is the setting "fCombatFleeTargetGatherRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3620[];
extern "C" void Setting_fCombatFleeTargetGatherRadius_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ae90() throw(...) {
    AddSetting<GameSettings>(fCombatFleeTargetGatherRadius_Setting);
    atexit(Setting_fCombatFleeTargetGatherRadius_AtExit);
}
