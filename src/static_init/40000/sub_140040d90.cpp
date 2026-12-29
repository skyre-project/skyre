// name: Setting_fCombatShoutMaxHeadTrackingAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3020 is the setting "fCombatShoutMaxHeadTrackingAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3020[];
extern "C" void Setting_fCombatShoutMaxHeadTrackingAngle_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040d90() throw(...) {
    AddSetting<GameSettings>(fCombatShoutMaxHeadTrackingAngle_Setting);
    crt_atexit(Setting_fCombatShoutMaxHeadTrackingAngle_AtExit);
}
