// name: Setting_fCombatMagicConcentrationFiringArcMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b28 is the setting "fCombatMagicConcentrationFiringArcMult")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2b28[];
extern "C" void Setting_fCombatMagicConcentrationFiringArcMult_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ce10() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2b28);
    atexit(Setting_fCombatMagicConcentrationFiringArcMult_AtExit);
}
