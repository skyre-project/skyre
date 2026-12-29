// name: Setting_fVATSRangedTargetLowLevelMult_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9668 is the setting "fVATSRangedTargetLowLevelMult:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9668[];
extern "C" void dtor_1417a11f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad6d0() throw(...) {
    AddSetting<IniSettings>(fVATSRangedTargetLowLevelMult_VATS_Setting);
    crt_atexit(dtor_1417a11f0);
}
