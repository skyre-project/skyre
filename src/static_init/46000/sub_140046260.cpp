// name: Setting_fCombatDialogueAllyKilledMaxElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4dd0 is the setting "fCombatDialogueAllyKilledMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4dd0[];
extern "C" void dtor_141763900();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046260() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueAllyKilledMaxElapsedTime_Setting);
    crt_atexit(dtor_141763900);
}
