// name: Setting_fCombatPlayerLimbDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f30 is the setting "fCombatPlayerLimbDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6f30[];
extern "C" void dtor_141765020();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048760() throw(...) {
    AddSetting<GameSettings>(fCombatPlayerLimbDamageMult_Setting);
    crt_atexit(dtor_141765020);
}
