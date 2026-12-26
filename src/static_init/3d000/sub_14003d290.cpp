// name: Setting_fCombatMagicDualCastChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ac8 is the setting "fCombatMagicDualCastChance")
#include "types/SettingInit.h"
extern "C" char g_1420a2ac8[];
extern "C" void dtor_14175deb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d290() throw(...) {
    AddSetting<GameSettings>(g_1420a2ac8);
    atexit(dtor_14175deb0);
}
