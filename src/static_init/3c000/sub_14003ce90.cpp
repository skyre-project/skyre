// name: Setting_fCombatMagicConcentrationMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a50 is the setting "fCombatMagicConcentrationMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2a50[];
extern "C" void Setting_fCombatMagicConcentrationMinCastTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ce90() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2a50);
    atexit(Setting_fCombatMagicConcentrationMinCastTime_AtExit);
}
