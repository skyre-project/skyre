// name: Setting_fCombatFlightEffectiveDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1628 is the setting "fCombatFlightEffectiveDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1628[];
extern "C" void Setting_fCombatFlightEffectiveDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b010() throw(...) {
    AddSetting<GameSettings>(fCombatFlightEffectiveDistance_Setting);
    atexit(Setting_fCombatFlightEffectiveDistance_AtExit);
}
