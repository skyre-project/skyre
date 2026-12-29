// name: Setting_fCombatGrenadeBounceTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7cb0 is the setting "fCombatGrenadeBounceTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7cb0[];
extern "C" void dtor_141764490();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400474e0() throw(...) {
    AddSetting<GameSettings>(fCombatGrenadeBounceTimeMax_Setting);
    crt_atexit(dtor_141764490);
}
