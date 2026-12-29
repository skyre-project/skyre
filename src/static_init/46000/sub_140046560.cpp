// name: Setting_fCombatDialogueAvoidThreatMaxElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d70 is the setting "fCombatDialogueAvoidThreatMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4d70[];
extern "C" void dtor_141763ae0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046560() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueAvoidThreatMaxElapsedTime_Setting);
    crt_atexit(dtor_141763ae0);
}
