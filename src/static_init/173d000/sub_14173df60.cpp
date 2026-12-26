// name: Setting_fLeveledActorMultHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420775f0 is the setting "fLeveledActorMultHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420775f0[];

extern "C" void sub_14173df60() {
    DestroySetting<GameSettings>(DAT_1420775f0);
}
