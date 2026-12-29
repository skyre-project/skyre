// name: Setting_fCombatBuffMaxTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6978 is the setting "fCombatBuffMaxTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6978[];
extern "C" void dtor_141763310();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400458e0() throw(...) {
    AddSetting<GameSettings>(fCombatBuffMaxTimer_Setting);
    crt_atexit(dtor_141763310);
}
