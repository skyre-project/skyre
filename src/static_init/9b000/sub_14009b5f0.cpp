// name: Setting_bCRTMemoryChecks_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b58e8 is the setting "bCRTMemoryChecks:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b58e8[];
extern "C" void dtor_141794c50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b5f0() throw(...) {
    AddSetting<IniSettings>(bCRTMemoryChecks_General_Setting);
    crt_atexit(dtor_141794c50);
}
