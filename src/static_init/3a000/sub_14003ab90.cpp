// name: Setting_fCombatFleeDistanceInterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a35a8 is the setting "fCombatFleeDistanceInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a35a8[];
extern "C" void Setting_fCombatFleeDistanceInterior_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ab90() throw(...) {
    AddSetting<GameSettings>(fCombatFleeDistanceInterior_Setting);
    atexit(Setting_fCombatFleeDistanceInterior_AtExit);
}
