// name: Setting_fCombatUnarmedCritDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f60 is the setting "fCombatUnarmedCritDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6f60[];
extern "C" void dtor_141765980();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049660() throw(...) {
    AddSetting<GameSettings>(fCombatUnarmedCritDamageMult_Setting);
    crt_atexit(dtor_141765980);
}
