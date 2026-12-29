// name: Setting_fVATSMoveCameraMaxSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6360 is the setting "fVATSMoveCameraMaxSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6360[];
extern "C" void dtor_14176aca0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051b60() throw(...) {
    AddSetting<GameSettings>(fVATSMoveCameraMaxSpeed_Setting);
    crt_atexit(dtor_14176aca0);
}
