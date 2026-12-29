// name: Setting_bPreloadIntroSequence_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3c68 is the setting "bPreloadIntroSequence:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3c68[];
extern "C" void dtor_1417b5a60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f0a90() throw(...) {
    AddSetting<IniSettings>(bPreloadIntroSequence_General_Setting);
    crt_atexit(dtor_1417b5a60);
}
