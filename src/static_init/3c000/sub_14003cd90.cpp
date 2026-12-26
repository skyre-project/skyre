// name: Setting_fCombatMagicConcentrationAimVariance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b10 is the setting "fCombatMagicConcentrationAimVariance")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2b10[];
extern "C" void Setting_fCombatMagicConcentrationAimVariance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003cd90() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2b10);
    atexit(Setting_fCombatMagicConcentrationAimVariance_AtExit);
}
