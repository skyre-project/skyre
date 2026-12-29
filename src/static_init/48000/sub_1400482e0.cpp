// name: Setting_fCombatMusicNearCombatInnerRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5070 is the setting "fCombatMusicNearCombatInnerRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5070[];
extern "C" void dtor_141764d50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400482e0() throw(...) {
    AddSetting<GameSettings>(fCombatMusicNearCombatInnerRadius_Setting);
    crt_atexit(dtor_141764d50);
}
