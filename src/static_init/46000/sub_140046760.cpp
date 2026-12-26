// name: Setting_fCombatDialogueBleedOutMinElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d28 is the setting "fCombatDialogueBleedOutMinElapsedTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4d28[];
extern "C" void dtor_141763c20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046760() throw(...) {
    AddSetting<GameSettings>(DAT_1420a4d28);
    crt_atexit(dtor_141763c20);
}
