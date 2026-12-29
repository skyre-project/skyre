// name: Setting_fCombatStaffTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5df0 is the setting "fCombatStaffTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5df0[];
extern "C" void dtor_141765480();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048e60() throw(...) {
    AddSetting<GameSettings>(fCombatStaffTimer_Setting);
    crt_atexit(dtor_141765480);
}
