// name: Setting_fCombatMagicArmorDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ee8 is the setting "fCombatMagicArmorDistanceMin")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2ee8[];
extern "C" void Setting_fCombatMagicArmorDistanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ca10() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2ee8);
    atexit(Setting_fCombatMagicArmorDistanceMin_AtExit);
}
