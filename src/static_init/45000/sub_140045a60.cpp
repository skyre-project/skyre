// name: Setting_fCombatCollectAlliesTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6918 is the setting "fCombatCollectAlliesTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6918[];
extern "C" void dtor_141763400();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045a60() throw(...) {
    AddSetting<GameSettings>(fCombatCollectAlliesTimer_Setting);
    crt_atexit(dtor_141763400);
}
