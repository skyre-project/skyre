// name: Setting_fCombatSneak2HSwordMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b408 is the setting "fCombatSneak2HSwordMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b408[];
extern "C" void Setting_fCombatSneak2HSwordMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018b80() throw(...) {
    AddSetting<GameSettings>(fCombatSneak2HSwordMult_Setting);
    crt_atexit(Setting_fCombatSneak2HSwordMult_AtExit);
}
