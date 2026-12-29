// name: Setting_iNumExplosionDecalCDPoint_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d68 is the setting "iNumExplosionDecalCDPoint")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9d68[];

extern "C" void sub_141776190() {
    DestroySetting<GameSettings>(iNumExplosionDecalCDPoint_Setting);
}
