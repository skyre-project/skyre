// name: Setting_fCombatDialogueAttackMaxElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ce0 is the setting "fCombatDialogueAttackMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ce0[];
extern "C" void dtor_1417639f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400463e0() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueAttackMaxElapsedTime_Setting);
    crt_atexit(dtor_1417639f0);
}
