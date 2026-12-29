// name: Setting_fCombatDialogueFleeMaxElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4da0 is the setting "fCombatDialogueFleeMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4da0[];
extern "C" void dtor_141763db0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400469e0() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueFleeMaxElapsedTime_Setting);
    crt_atexit(dtor_141763db0);
}
