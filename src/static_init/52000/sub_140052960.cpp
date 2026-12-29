// name: Setting_fVATSTargetFOVMinFOV_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6288 is the setting "fVATSTargetFOVMinFOV")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6288[];
extern "C" void dtor_14176b560();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052960() throw(...) {
    AddSetting<GameSettings>(fVATSTargetFOVMinFOV_Setting);
    crt_atexit(dtor_14176b560);
}
