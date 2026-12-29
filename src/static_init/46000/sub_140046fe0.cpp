// name: Setting_fCombatDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7638 is the setting "fCombatDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7638[];
extern "C" void dtor_141764170();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046fe0() throw(...) {
    AddSetting<GameSettings>(fCombatDistanceMin_Setting);
    crt_atexit(dtor_141764170);
}
