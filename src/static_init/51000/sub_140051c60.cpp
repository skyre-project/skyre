// name: Setting_fVATSMoveCameraYPercent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6348 is the setting "fVATSMoveCameraYPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6348[];
extern "C" void dtor_14176ad40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051c60() throw(...) {
    AddSetting<GameSettings>(fVATSMoveCameraYPercent_Setting);
    crt_atexit(dtor_14176ad40);
}
