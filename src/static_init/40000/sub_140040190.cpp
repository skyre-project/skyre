// name: Setting_fCombatSearchDoorSearchRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c80 is the setting "fCombatSearchDoorSearchRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3c80[];
extern "C" void Setting_fCombatSearchDoorSearchRadius_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040190() throw(...) {
    AddSetting<GameSettings>(fCombatSearchDoorSearchRadius_Setting);
    crt_atexit(Setting_fCombatSearchDoorSearchRadius_AtExit);
}
