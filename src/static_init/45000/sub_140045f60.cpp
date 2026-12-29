// name: Setting_fCombatDeadActorHitConeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d00 is the setting "fCombatDeadActorHitConeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5d00[];
extern "C" void dtor_141763720();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045f60() throw(...) {
    AddSetting<GameSettings>(fCombatDeadActorHitConeMult_Setting);
    crt_atexit(dtor_141763720);
}
