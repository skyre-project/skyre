// name: Setting_fVATSRangedPercentSneakKill_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9638 is the setting "fVATSRangedPercentSneakKill:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9638[];
extern "C" void dtor_1417a1150();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ad5d0() throw(...) {
    AddSetting<IniSettings>(fVATSRangedPercentSneakKill_VATS_Setting);
    crt_atexit(dtor_1417a1150);
}
