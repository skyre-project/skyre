// name: Setting_fCombatDialogueAvoidThreatMinElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d58 is the setting "fCombatDialogueAvoidThreatMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4d58[];
extern "C" void dtor_141763b30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400465e0() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueAvoidThreatMinElapsedTime_Setting);
    crt_atexit(dtor_141763b30);
}
