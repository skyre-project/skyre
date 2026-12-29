// name: Setting_fCombatHoverChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2810 is the setting "fCombatHoverChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2810[];
extern "C" void Setting_fCombatHoverChanceMin_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b910() throw(...) {
    AddSetting<GameSettings>(fCombatHoverChanceMin_Setting);
    crt_atexit(Setting_fCombatHoverChanceMin_AtExit);
}
