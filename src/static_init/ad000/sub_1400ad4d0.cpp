// name: Setting_fVATSRangedLowHealthPercent_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9620 is the setting "fVATSRangedLowHealthPercent:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9620[];
extern "C" void dtor_1417a10b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad4d0() throw(...) {
    AddSetting<IniSettings>(fVATSRangedLowHealthPercent_VATS_Setting);
    crt_atexit(dtor_1417a10b0);
}
