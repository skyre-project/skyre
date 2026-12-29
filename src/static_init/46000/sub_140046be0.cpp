// name: Setting_fCombatDialoguePowerAttackDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e60 is the setting "fCombatDialoguePowerAttackDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e60[];
extern "C" void dtor_141763ef0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046be0() throw(...) {
    AddSetting<GameSettings>(fCombatDialoguePowerAttackDistanceMult_Setting);
    crt_atexit(dtor_141763ef0);
}
