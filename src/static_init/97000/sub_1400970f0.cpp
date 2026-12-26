// name: Setting_uiDynamicActorCombatBatch_JobList_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b51c0 is the setting "uiDynamicActorCombatBatch:JobList")
#include "types/SettingInit.h"
extern "C" char desc_1420b51c0[];
extern "C" void dtor_141792e50();
extern "C" int atexit(void (*)());

extern "C" void sub_1400970f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b51c0);
    atexit(dtor_141792e50);
}
