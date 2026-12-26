// name: Setting_fCombatFleeDoorTargetCheckDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3560 is the setting "fCombatFleeDoorTargetCheckDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3560[];
extern "C" void Setting_fCombatFleeDoorTargetCheckDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ac90() throw(...) {
    AddSetting<GameSettings>(DAT_1420a3560);
    atexit(Setting_fCombatFleeDoorTargetCheckDistance_AtExit);
}
