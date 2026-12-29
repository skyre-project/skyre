// name: Setting_fCombatLowMaxAttackDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5220 is the setting "fCombatLowMaxAttackDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5220[];
extern "C" void dtor_1417649e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047d60() throw(...) {
    AddSetting<GameSettings>(fCombatLowMaxAttackDistance_Setting);
    crt_atexit(dtor_1417649e0);
}
