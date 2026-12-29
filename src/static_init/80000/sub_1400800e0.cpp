// name: Setting_bUseFaceGenPreprocessedHeads_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b06b0 is the setting "bUseFaceGenPreprocessedHeads:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b06b0[];
extern "C" void dtor_141789e00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400800e0() throw(...) {
    AddSetting<IniSettings>(bUseFaceGenPreprocessedHeads_General_Setting);
    crt_atexit(dtor_141789e00);
}
