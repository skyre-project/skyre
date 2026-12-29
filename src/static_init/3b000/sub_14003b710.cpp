// name: Setting_fCombatHoverAngleLimit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2870 is the setting "fCombatHoverAngleLimit")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2870[];
extern "C" void Setting_fCombatHoverAngleLimit_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b710() throw(...) {
    AddSetting<GameSettings>(fCombatHoverAngleLimit_Setting);
    crt_atexit(Setting_fCombatHoverAngleLimit_AtExit);
}
