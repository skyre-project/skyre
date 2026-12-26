// name: Setting_fCombatMagicArmorDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f00 is the setting "fCombatMagicArmorDistanceMax")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2f00[];
extern "C" void Setting_fCombatMagicArmorDistanceMax_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c990() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2f00);
    atexit(Setting_fCombatMagicArmorDistanceMax_AtExit);
}
