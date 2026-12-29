// name: Setting_fCombatDialogueAttackDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e48 is the setting "fCombatDialogueAttackDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e48[];
extern "C" void dtor_1417639a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046360() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueAttackDistanceMult_Setting);
    crt_atexit(dtor_1417639a0);
}
