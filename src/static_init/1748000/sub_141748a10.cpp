// name: Setting_sDefaultCubeMap_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207ba50 is the setting "sDefaultCubeMap")
#include "types/SettingInit.h"
extern "C" char DAT_14207ba50[];

extern "C" void sub_141748a10() {
    DestroySetting<GameSettings>(DAT_14207ba50);
}
