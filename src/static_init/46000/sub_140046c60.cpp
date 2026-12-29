// name: Setting_fCombatDialogueTauntDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f38 is the setting "fCombatDialogueTauntDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f38[];
extern "C" void dtor_141763f40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046c60() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueTauntDistanceMult_Setting);
    crt_atexit(dtor_141763f40);
}
