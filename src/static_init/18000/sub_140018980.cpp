// name: Setting_fCombatSneak1HDaggerMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b3c0 is the setting "fCombatSneak1HDaggerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b3c0[];
extern "C" void Setting_fCombatSneak1HDaggerMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018980() throw(...) {
    AddSetting<GameSettings>(fCombatSneak1HDaggerMult_Setting);
    crt_atexit(Setting_fCombatSneak1HDaggerMult_AtExit);
}
