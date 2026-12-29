// name: Setting_fCombatPlayerBleedoutHealthDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c50 is the setting "fCombatPlayerBleedoutHealthDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c50[];
extern "C" void dtor_141764fd0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400486e0() throw(...) {
    AddSetting<GameSettings>(fCombatPlayerBleedoutHealthDamageMult_Setting);
    crt_atexit(dtor_141764fd0);
}
