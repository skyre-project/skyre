// name: Setting_fCombatThreatNegativeExtrudeTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f98 is the setting "fCombatThreatNegativeExtrudeTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4f98[];

extern "C" void sub_1417657f0() {
    DestroySetting<GameSettings>(DAT_1420a4f98);
}
