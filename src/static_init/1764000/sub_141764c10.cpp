// name: Setting_fCombatMoveToActorBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4cb0 is the setting "fCombatMoveToActorBufferDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4cb0[];

extern "C" void sub_141764c10() {
    DestroySetting<GameSettings>(fCombatMoveToActorBufferDistance_Setting);
}
