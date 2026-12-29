// name: Setting_fCombatShoutHeadTrackingAngleMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ff0 is the setting "fCombatShoutHeadTrackingAngleMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2ff0[];
extern "C" void Setting_fCombatShoutHeadTrackingAngleMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040c90() throw(...) {
    AddSetting<GameSettings>(fCombatShoutHeadTrackingAngleMult_Setting);
    crt_atexit(Setting_fCombatShoutHeadTrackingAngleMult_AtExit);
}
