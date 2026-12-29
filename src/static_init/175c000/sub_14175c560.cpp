// name: Setting_fCombatFleeCoverMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3578 is the setting "fCombatFleeCoverMinDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3578[];

extern "C" void sub_14175c560() {
    DestroySetting<GameSettings>(fCombatFleeCoverMinDistance_Setting);
}
