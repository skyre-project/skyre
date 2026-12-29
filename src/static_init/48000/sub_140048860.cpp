// name: Setting_fCombatRadiusMinMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c98 is the setting "fCombatRadiusMinMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c98[];
extern "C" void dtor_1417650c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048860() throw(...) {
    AddSetting<GameSettings>(fCombatRadiusMinMult_Setting);
    crt_atexit(dtor_1417650c0);
}
