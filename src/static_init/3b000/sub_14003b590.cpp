// name: Setting_fCombatHideCheckViewConeDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a16a0 is the setting "fCombatHideCheckViewConeDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a16a0[];
extern "C" void Setting_fCombatHideCheckViewConeDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b590() throw(...) {
    AddSetting<GameSettings>(fCombatHideCheckViewConeDistanceMin_Setting);
    atexit(Setting_fCombatHideCheckViewConeDistanceMin_AtExit);
}
