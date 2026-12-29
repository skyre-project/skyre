// name: Setting_bRegenNPCMagickaDuringCast_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9708 is the setting "bRegenNPCMagickaDuringCast")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9708[];

extern "C" void sub_14176dc70() {
    DestroySetting<GameSettings>(bRegenNPCMagickaDuringCast_Setting);
}
