// name: Setting_fAIExteriorSpectatorDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a01d0 is the setting "fAIExteriorSpectatorDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a01d0[];
extern "C" void dtor_14174f950();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400267c0() throw(...) {
    AddSetting<GameSettings>(fAIExteriorSpectatorDistance_Setting);
    crt_atexit(dtor_14174f950);
}
