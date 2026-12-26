// name: Setting_fCombatSearchLocationInvestigateDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3bd8 is the setting "fCombatSearchLocationInvestigateDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3bd8[];

extern "C" void sub_14175ff30() {
    DestroySetting<GameSettings>(DAT_1420a3bd8);
}
