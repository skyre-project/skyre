// name: Setting_fCombatItemRestoreTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c38 is the setting "fCombatItemRestoreTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c38[];
extern "C" void dtor_141764850();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047ae0() throw(...) {
    AddSetting<GameSettings>(fCombatItemRestoreTimer_Setting);
    crt_atexit(dtor_141764850);
}
