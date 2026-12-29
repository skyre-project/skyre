// name: Setting_fCombatDPSBowSpeedMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c08 is the setting "fCombatDPSBowSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c08[];
extern "C" void dtor_141763590();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045ce0() throw(...) {
    AddSetting<GameSettings>(fCombatDPSBowSpeedMult_Setting);
    crt_atexit(dtor_141763590);
}
