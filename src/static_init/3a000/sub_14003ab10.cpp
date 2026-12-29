// name: Setting_fCombatFleeDistanceExterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a35c0 is the setting "fCombatFleeDistanceExterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a35c0[];
extern "C" void Setting_fCombatFleeDistanceExterior_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ab10() throw(...) {
    AddSetting<GameSettings>(fCombatFleeDistanceExterior_Setting);
    atexit(Setting_fCombatFleeDistanceExterior_AtExit);
}
