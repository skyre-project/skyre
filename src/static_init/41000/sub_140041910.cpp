// name: Setting_fCombatTargetLocationAvoidNodeRadiusOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2480 is the setting "fCombatTargetLocationAvoidNodeRadiusOffset")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2480[];
extern "C" void Setting_fCombatTargetLocationAvoidNodeRadiusOffset_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041910() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2480);
    atexit(Setting_fCombatTargetLocationAvoidNodeRadiusOffset_AtExit);
}
