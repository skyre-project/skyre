// name: Setting_fCombatFlankingMaxTurnAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2300 is the setting "fCombatFlankingMaxTurnAngle")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2300[];
extern "C" void Setting_fCombatFlankingMaxTurnAngle_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a390() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2300);
    atexit(Setting_fCombatFlankingMaxTurnAngle_AtExit);
}
