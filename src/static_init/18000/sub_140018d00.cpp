// name: Setting_fCombatSneakHandMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b390 is the setting "fCombatSneakHandMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b390[];
extern "C" void Setting_fCombatSneakHandMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018d00() throw(...) {
    AddSetting<GameSettings>(fCombatSneakHandMult_Setting);
    crt_atexit(Setting_fCombatSneakHandMult_AtExit);
}
