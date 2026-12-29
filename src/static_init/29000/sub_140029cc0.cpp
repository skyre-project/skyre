// name: Setting_fCombatMagickaRegenRateMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1328 is the setting "fCombatMagickaRegenRateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1328[];
extern "C" void dtor_141751a70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029cc0() throw(...) {
    AddSetting<GameSettings>(fCombatMagickaRegenRateMult_Setting);
    crt_atexit(dtor_141751a70);
}
