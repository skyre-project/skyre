// name: Setting_fCombatSneak1HMaceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b3f0 is the setting "fCombatSneak1HMaceMult")
#include "types/SettingInit.h"
extern "C" char DAT_14207b3f0[];
extern "C" void Setting_fCombatSneak1HMaceMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018a00() throw(...) {
    AddSetting<GameSettings>(DAT_14207b3f0);
    crt_atexit(Setting_fCombatSneak1HMaceMult_AtExit);
}
