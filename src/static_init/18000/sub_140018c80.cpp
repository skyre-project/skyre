// name: Setting_fCombatSneakCrossbowMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b468 is the setting "fCombatSneakCrossbowMult")
#include "types/SettingInit.h"
extern "C" char DAT_14207b468[];
extern "C" void Setting_fCombatSneakCrossbowMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140018c80() throw(...) {
    AddSetting<GameSettings>(DAT_14207b468);
    crt_atexit(Setting_fCombatSneakCrossbowMult_AtExit);
}
