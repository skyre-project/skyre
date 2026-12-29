// name: Setting_fVATSMoveCameraLimbMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6390 is the setting "fVATSMoveCameraLimbMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6390[];
extern "C" void dtor_14176ac00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140051a60() throw(...) {
    AddSetting<GameSettings>(fVATSMoveCameraLimbMult_Setting);
    crt_atexit(dtor_14176ac00);
}
