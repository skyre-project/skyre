// name: Setting_fVATSRangedLongDistance_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9698 is the setting "fVATSRangedLongDistance:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9698[];
extern "C" void dtor_1417a1060();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad450() throw(...) {
    AddSetting<IniSettings>(fVATSRangedLongDistance_VATS_Setting);
    crt_atexit(dtor_1417a1060);
}
