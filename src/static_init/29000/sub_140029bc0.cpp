// name: Setting_fCombatAngleTolerance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e78 is the setting "fCombatAngleTolerance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0e78[];
extern "C" void dtor_1417519d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029bc0() throw(...) {
    AddSetting<GameSettings>(fCombatAngleTolerance_Setting);
    crt_atexit(dtor_1417519d0);
}
