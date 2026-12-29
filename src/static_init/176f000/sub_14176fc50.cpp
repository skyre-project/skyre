// name: Setting_fExplosionLOSBuffer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ca8 is the setting "fExplosionLOSBuffer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ca8[];

extern "C" void sub_14176fc50() {
    DestroySetting<GameSettings>(fExplosionLOSBuffer_Setting);
}
