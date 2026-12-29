// name: Setting_fCombatSneakBowMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b438 is the setting "fCombatSneakBowMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b438[];
extern "C" void Setting_fCombatSneakBowMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018c00() throw(...) {
    AddSetting<GameSettings>(fCombatSneakBowMult_Setting);
    crt_atexit(Setting_fCombatSneakBowMult_AtExit);
}
