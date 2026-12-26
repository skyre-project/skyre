// name: Setting_fCombatLandingSearchDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2990 is the setting "fCombatLandingSearchDistance")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2990[];
extern "C" void Setting_fCombatLandingSearchDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c890() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2990);
    atexit(Setting_fCombatLandingSearchDistance_AtExit);
}
