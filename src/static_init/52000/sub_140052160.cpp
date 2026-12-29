// name: Setting_fVATSRangeSpreadUncertainty_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b60 is the setting "fVATSRangeSpreadUncertainty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7b60[];
extern "C" void dtor_14176b060();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052160() throw(...) {
    AddSetting<GameSettings>(fVATSRangeSpreadUncertainty_Setting);
    crt_atexit(dtor_14176b060);
}
