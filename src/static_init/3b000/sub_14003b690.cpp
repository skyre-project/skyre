// name: Setting_fCombatHideFailedTargetLOSDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a35f0 is the setting "fCombatHideFailedTargetLOSDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a35f0[];
extern "C" void Setting_fCombatHideFailedTargetLOSDistance_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b690() throw(...) {
    AddSetting<GameSettings>(DAT_1420a35f0);
    crt_atexit(Setting_fCombatHideFailedTargetLOSDistance_AtExit);
}
