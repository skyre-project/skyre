// name: Setting_fLeveledActorMultMedium_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420775d8 is the setting "fLeveledActorMultMedium")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420775d8[];

extern "C" void sub_14173dfb0() {
    DestroySetting<GameSettings>(fLeveledActorMultMedium_Setting);
}
