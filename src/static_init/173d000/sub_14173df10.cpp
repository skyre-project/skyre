// name: Setting_fLeveledActorMultEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420775c0 is the setting "fLeveledActorMultEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420775c0[];

extern "C" void sub_14173df10() {
    DestroySetting<GameSettings>(fLeveledActorMultEasy_Setting);
}
