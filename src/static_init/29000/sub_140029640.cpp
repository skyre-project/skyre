// name: Setting_fBribeCostCurve_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f678 is the setting "fBribeCostCurve")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f678[];
extern "C" void dtor_141751660();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029640() throw(...) {
    AddSetting<GameSettings>(fBribeCostCurve_Setting);
    crt_atexit(dtor_141751660);
}
