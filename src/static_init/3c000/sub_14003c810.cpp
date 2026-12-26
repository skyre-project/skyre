// name: Setting_fCombatLandingAvoidActorRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a29a8 is the setting "fCombatLandingAvoidActorRadius")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a29a8[];
extern "C" void Setting_fCombatLandingAvoidActorRadius_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c810() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a29a8);
    atexit(Setting_fCombatLandingAvoidActorRadius_AtExit);
}
