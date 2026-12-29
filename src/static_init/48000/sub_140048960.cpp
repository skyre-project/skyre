// name: Setting_fCombatRelativeDamageMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7620 is the setting "fCombatRelativeDamageMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7620[];
extern "C" void dtor_141765160();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048960() throw(...) {
    AddSetting<GameSettings>(fCombatRelativeDamageMod_Setting);
    crt_atexit(dtor_141765160);
}
