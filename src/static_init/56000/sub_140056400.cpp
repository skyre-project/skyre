// name: Setting_bRegenNPCMagickaDuringCast_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9708 is the setting "bRegenNPCMagickaDuringCast")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9708[];
extern "C" void dtor_14176dc70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140056400() throw(...) {
    AddSetting<GameSettings>(bRegenNPCMagickaDuringCast_Setting);
    crt_atexit(dtor_14176dc70);
}
