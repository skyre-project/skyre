// name: Setting_fCombatSneakAttackBonusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ea0 is the setting "fCombatSneakAttackBonusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ea0[];
extern "C" void dtor_1417651b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400489e0() throw(...) {
    AddSetting<GameSettings>(fCombatSneakAttackBonusMult_Setting);
    crt_atexit(dtor_1417651b0);
}
