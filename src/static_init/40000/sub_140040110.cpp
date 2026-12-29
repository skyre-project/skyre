// name: Setting_fCombatSearchDoorDistanceLow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c68 is the setting "fCombatSearchDoorDistanceLow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3c68[];
extern "C" void Setting_fCombatSearchDoorDistanceLow_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040110() throw(...) {
    AddSetting<GameSettings>(fCombatSearchDoorDistanceLow_Setting);
    atexit(Setting_fCombatSearchDoorDistanceLow_AtExit);
}
