// name: Setting_fCombatDialogueGroupStrategyDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f08 is the setting "fCombatDialogueGroupStrategyDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f08[];
extern "C" void dtor_141763e50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046ae0() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueGroupStrategyDistanceMult_Setting);
    crt_atexit(dtor_141763e50);
}
