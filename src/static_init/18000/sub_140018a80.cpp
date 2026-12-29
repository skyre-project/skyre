// name: Setting_fCombatSneak1HSwordMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b3a8 is the setting "fCombatSneak1HSwordMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b3a8[];
extern "C" void Setting_fCombatSneak1HSwordMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018a80() throw(...) {
    AddSetting<GameSettings>(fCombatSneak1HSwordMult_Setting);
    crt_atexit(Setting_fCombatSneak1HSwordMult_AtExit);
}
