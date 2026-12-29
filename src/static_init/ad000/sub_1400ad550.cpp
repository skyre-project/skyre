// name: Setting_fVATSRangedPercentMin_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9680 is the setting "fVATSRangedPercentMin:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9680[];
extern "C" void dtor_1417a1100();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad550() throw(...) {
    AddSetting<IniSettings>(fVATSRangedPercentMin_VATS_Setting);
    crt_atexit(dtor_1417a1100);
}
