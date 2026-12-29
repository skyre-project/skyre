// name: Setting_fCombatSearchSightRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a40 is the setting "fCombatSearchSightRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a40[];
extern "C" void Setting_fCombatSearchSightRadius_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040910() throw(...) {
    AddSetting<GameSettings>(fCombatSearchSightRadius_Setting);
    crt_atexit(Setting_fCombatSearchSightRadius_AtExit);
}
