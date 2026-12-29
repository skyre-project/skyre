// name: Setting_fCombatMusicNearCombatOuterRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5088 is the setting "fCombatMusicNearCombatOuterRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5088[];
extern "C" void dtor_141764da0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048360() throw(...) {
    AddSetting<GameSettings>(fCombatMusicNearCombatOuterRadius_Setting);
    crt_atexit(dtor_141764da0);
}
