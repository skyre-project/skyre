// name: Setting_fCombatShoutHeadTrackingAngleMovingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3008 is the setting "fCombatShoutHeadTrackingAngleMovingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3008[];
extern "C" void Setting_fCombatShoutHeadTrackingAngleMovingMult_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040c10() throw(...) {
    AddSetting<GameSettings>(fCombatShoutHeadTrackingAngleMovingMult_Setting);
    crt_atexit(Setting_fCombatShoutHeadTrackingAngleMovingMult_AtExit);
}
