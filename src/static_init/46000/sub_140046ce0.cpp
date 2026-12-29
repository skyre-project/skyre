// name: Setting_fCombatDialogueTauntMaxElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d10 is the setting "fCombatDialogueTauntMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4d10[];
extern "C" void dtor_141763f90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046ce0() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueTauntMaxElapsedTime_Setting);
    crt_atexit(dtor_141763f90);
}
