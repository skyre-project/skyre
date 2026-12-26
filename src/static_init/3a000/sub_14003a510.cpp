// name: Setting_fCombatFlankingRotateAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a22e8 is the setting "fCombatFlankingRotateAngle")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a22e8[];
extern "C" void Setting_fCombatFlankingRotateAngle_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003a510() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a22e8);
    atexit(Setting_fCombatFlankingRotateAngle_AtExit);
}
