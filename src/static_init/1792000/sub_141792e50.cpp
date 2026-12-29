// name: Setting_uiDynamicActorCombatBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b51c0 is the setting "uiDynamicActorCombatBatch:JobList")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b51c0[];

extern "C" void sub_141792e50() {
    DestroySetting<IniSettings>(uiDynamicActorCombatBatch_JobList_Setting);
}
