// name: Setting_fCombatLandingZoneDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2978 is the setting "fCombatLandingZoneDistance")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a2978[];
extern "C" void Setting_fCombatLandingZoneDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c910() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a2978);
    atexit(Setting_fCombatLandingZoneDistance_AtExit);
}
