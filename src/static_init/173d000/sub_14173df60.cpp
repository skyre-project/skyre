// name: Setting_fLeveledActorMultHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420775f0 is the setting "fLeveledActorMultHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420775f0[];

extern "C" void sub_14173df60() {
    DestroySetting<GameSettings>(fLeveledActorMultHard_Setting);
}
