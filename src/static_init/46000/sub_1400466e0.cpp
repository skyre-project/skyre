// name: Setting_fCombatDialogueBleedOutMaxElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d40 is the setting "fCombatDialogueBleedOutMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4d40[];
extern "C" void dtor_141763bd0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400466e0() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueBleedOutMaxElapsedTime_Setting);
    crt_atexit(dtor_141763bd0);
}
