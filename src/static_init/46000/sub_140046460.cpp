// name: Setting_fCombatDialogueAttackMinElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4cc8 is the setting "fCombatDialogueAttackMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4cc8[];
extern "C" void dtor_141763a40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046460() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueAttackMinElapsedTime_Setting);
    crt_atexit(dtor_141763a40);
}
