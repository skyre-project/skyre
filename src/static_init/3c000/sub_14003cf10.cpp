// name: Setting_fCombatMagicConcentrationScoreDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ae0 is the setting "fCombatMagicConcentrationScoreDuration")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2ae0[];
extern "C" void Setting_fCombatMagicConcentrationScoreDuration_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003cf10() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2ae0);
    atexit(Setting_fCombatMagicConcentrationScoreDuration_AtExit);
}
