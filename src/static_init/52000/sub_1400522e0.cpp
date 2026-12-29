// name: Setting_fVATSScreenPercentFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a28 is the setting "fVATSScreenPercentFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7a28[];
extern "C" void dtor_14176b150();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400522e0() throw(...) {
    AddSetting<GameSettings>(fVATSScreenPercentFactor_Setting);
    crt_atexit(dtor_14176b150);
}
