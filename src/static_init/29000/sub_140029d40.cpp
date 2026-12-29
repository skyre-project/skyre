// name: Setting_fCombatRoundAmount_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eaa8 is the setting "fCombatRoundAmount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eaa8[];
extern "C" void dtor_141751ac0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029d40() throw(...) {
    AddSetting<GameSettings>(fCombatRoundAmount_Setting);
    crt_atexit(dtor_141751ac0);
}
