// name: Setting_fEssentialNPCMinimumHealth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0fe0 is the setting "fEssentialNPCMinimumHealth")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0fe0[];

extern "C" void sub_1417526f0() {
    DestroySetting<GameSettings>(DAT_1420a0fe0);
}
