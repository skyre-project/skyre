// name: Setting_fCombatSearchCheckDestinationDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b30 is the setting "fCombatSearchCheckDestinationDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b30[];
extern "C" void Setting_fCombatSearchCheckDestinationDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003fe90() throw(...) {
    AddSetting<GameSettings>(fCombatSearchCheckDestinationDistanceMax_Setting);
    atexit(Setting_fCombatSearchCheckDestinationDistanceMax_AtExit);
}
