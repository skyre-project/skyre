// name: Setting_fBowZoomStaminaDrainMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b98 is the setting "fBowZoomStaminaDrainMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8b98[];
extern "C" void dtor_14176e2b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140056df0() throw(...) {
    AddSetting<GameSettings>(fBowZoomStaminaDrainMult_Setting);
    crt_atexit(dtor_14176e2b0);
}
