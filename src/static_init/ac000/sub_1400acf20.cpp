// name: Setting_fVATSCastingAfterKillDelay_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b95f0 is the setting "fVATSCastingAfterKillDelay:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b95f0[];
extern "C" void dtor_1417a0d30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400acf20() throw(...) {
    AddSetting<IniSettings>(fVATSCastingAfterKillDelay_VATS_Setting);
    crt_atexit(dtor_1417a0d30);
}
