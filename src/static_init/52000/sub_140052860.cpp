// name: Setting_fVATSTargetActorZMultNear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a62d0 is the setting "fVATSTargetActorZMultNear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a62d0[];
extern "C" void dtor_14176b4c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052860() throw(...) {
    AddSetting<GameSettings>(fVATSTargetActorZMultNear_Setting);
    crt_atexit(dtor_14176b4c0);
}
