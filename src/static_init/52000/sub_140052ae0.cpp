// name: Setting_fVATSTargetFOVMultNear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6228 is the setting "fVATSTargetFOVMultNear")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6228[];
extern "C" void dtor_14176b650();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052ae0() throw(...) {
    AddSetting<GameSettings>(fVATSTargetFOVMultNear_Setting);
    crt_atexit(dtor_14176b650);
}
