// name: Setting_fCombatSneak2HAxeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b420 is the setting "fCombatSneak2HAxeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b420[];
extern "C" void Setting_fCombatSneak2HAxeMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018b00() throw(...) {
    AddSetting<GameSettings>(fCombatSneak2HAxeMult_Setting);
    crt_atexit(Setting_fCombatSneak2HAxeMult_AtExit);
}
