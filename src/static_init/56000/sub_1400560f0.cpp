// name: Setting_sBloodTextureDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a66f0 is the setting "sBloodTextureDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a66f0[];
extern "C" void dtor_14176da40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400560f0() throw(...) {
    AddSetting<GameSettings>(sBloodTextureDefault_Setting);
    crt_atexit(dtor_14176da40);
}
