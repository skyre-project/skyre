// name: Setting_fCombatMagicArmorMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ed0 is the setting "fCombatMagicArmorMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2ed0[];
extern "C" void Setting_fCombatMagicArmorMinCastTime_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ca90() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2ed0);
    atexit(Setting_fCombatMagicArmorMinCastTime_AtExit);
}
