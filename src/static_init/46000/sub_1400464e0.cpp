// name: Setting_fCombatDialogueAvoidThreatDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ed8 is the setting "fCombatDialogueAvoidThreatDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ed8[];
extern "C" void dtor_141763a90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400464e0() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueAvoidThreatDistanceMult_Setting);
    crt_atexit(dtor_141763a90);
}
