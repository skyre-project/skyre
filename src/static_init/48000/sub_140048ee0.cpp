// name: Setting_fCombatStepAdvanceDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d18 is the setting "fCombatStepAdvanceDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d18[];
extern "C" void dtor_1417654d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048ee0() throw(...) {
    AddSetting<GameSettings>(fCombatStepAdvanceDistance_Setting);
    crt_atexit(dtor_1417654d0);
}
