// name: Setting_fVATSRangedPercentTargetNoThreat_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9650 is the setting "fVATSRangedPercentTargetNoThreat:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9650[];
extern "C" void dtor_1417a11a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad650() throw(...) {
    AddSetting<IniSettings>(fVATSRangedPercentTargetNoThreat_VATS_Setting);
    crt_atexit(dtor_1417a11a0);
}
