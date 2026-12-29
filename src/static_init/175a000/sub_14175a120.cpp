// name: Setting_fCombatChangeProcessFaceTargetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1718 is the setting "fCombatChangeProcessFaceTargetDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1718[];

extern "C" void sub_14175a120() {
    DestroySetting<GameSettings>(fCombatChangeProcessFaceTargetDistance_Setting);
}
