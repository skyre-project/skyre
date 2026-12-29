// name: Setting_fCombatFleeCoverMinDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3578 is the setting "fCombatFleeCoverMinDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3578[];
extern "C" void Setting_fCombatFleeCoverMinDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003aa10() throw(...) {
    AddSetting<GameSettings>(fCombatFleeCoverMinDistance_Setting);
    atexit(Setting_fCombatFleeCoverMinDistance_AtExit);
}
