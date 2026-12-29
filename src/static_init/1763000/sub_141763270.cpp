// name: Setting_fCombatBoltStickDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ab8 is the setting "fCombatBoltStickDepth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ab8[];

extern "C" void sub_141763270() {
    DestroySetting<GameSettings>(fCombatBoltStickDepth_Setting);
}
