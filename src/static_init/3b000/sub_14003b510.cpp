// name: Setting_fCombatHideCheckViewConeDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a16b8 is the setting "fCombatHideCheckViewConeDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a16b8[];
extern "C" void Setting_fCombatHideCheckViewConeDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b510() throw(...) {
    AddSetting<GameSettings>(fCombatHideCheckViewConeDistanceMax_Setting);
    atexit(Setting_fCombatHideCheckViewConeDistanceMax_AtExit);
}
