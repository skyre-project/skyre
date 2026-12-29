// name: Setting_fCombatDialogueAllyKilledDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f50 is the setting "fCombatDialogueAllyKilledDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f50[];
extern "C" void dtor_1417638b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400461e0() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueAllyKilledDistanceMult_Setting);
    crt_atexit(dtor_1417638b0);
}
