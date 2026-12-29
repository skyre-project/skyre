// name: Setting_sLightFade_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6d0 is the setting "sLightFade")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae6d0[];
extern "C" void dtor_1417812c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140073a80() throw(...) {
    AddSetting<GameSettings>(sLightFade_Setting);
    crt_atexit(dtor_1417812c0);
}
