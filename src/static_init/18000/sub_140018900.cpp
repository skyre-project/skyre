// name: Setting_fCombatSneak1HAxeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b3d8 is the setting "fCombatSneak1HAxeMult")
#include "types/SettingInit.h"
extern "C" char DAT_14207b3d8[];
extern "C" void Setting_fCombatSneak1HAxeMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018900() throw(...) {
    AddSetting<GameSettings>(DAT_14207b3d8);
    crt_atexit(Setting_fCombatSneak1HAxeMult_AtExit);
}
