// name: Setting_fCombatSearchDoorDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c50 is the setting "fCombatSearchDoorDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3c50[];
extern "C" void Setting_fCombatSearchDoorDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040090() throw(...) {
    AddSetting<GameSettings>(fCombatSearchDoorDistance_Setting);
    atexit(Setting_fCombatSearchDoorDistance_AtExit);
}
