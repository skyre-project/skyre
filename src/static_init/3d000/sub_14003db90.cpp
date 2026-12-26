// name: Setting_fCombatMagicTargetEffectMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f18 is the setting "fCombatMagicTargetEffectMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2f18[];
extern "C" void dtor_14175e450();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003db90() throw(...) {
    AddSetting<GameSettings>(g_1420a2f18);
    atexit(dtor_14175e450);
}
