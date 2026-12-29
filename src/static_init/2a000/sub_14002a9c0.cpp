// name: Setting_fDetectionSneakLightMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ecb8 is the setting "fDetectionSneakLightMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ecb8[];
extern "C" void dtor_141752290();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a9c0() throw(...) {
    AddSetting<GameSettings>(fDetectionSneakLightMod_Setting);
    crt_atexit(dtor_141752290);
}
