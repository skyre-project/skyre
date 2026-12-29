// name: Setting_fCombatDialogueBashDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e78 is the setting "fCombatDialogueBashDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e78[];
extern "C" void dtor_141763b80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046660() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueBashDistanceMult_Setting);
    crt_atexit(dtor_141763b80);
}
