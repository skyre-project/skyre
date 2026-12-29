// name: Setting_fCombatGuardRadiusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4bd8 is the setting "fCombatGuardRadiusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4bd8[];
extern "C" void dtor_141764620();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047760() throw(...) {
    AddSetting<GameSettings>(fCombatGuardRadiusMult_Setting);
    crt_atexit(dtor_141764620);
}
