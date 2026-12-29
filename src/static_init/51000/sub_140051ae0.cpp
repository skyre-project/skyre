// name: Setting_fVATSMoveCameraLimbPercent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6378 is the setting "fVATSMoveCameraLimbPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6378[];
extern "C" void dtor_14176ac50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051ae0() throw(...) {
    AddSetting<GameSettings>(fVATSMoveCameraLimbPercent_Setting);
    crt_atexit(dtor_14176ac50);
}
