// name: Setting_sBloodSplatterFlare01Filename_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e10 is the setting "sBloodSplatterFlare01Filename")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6e10[];
extern "C" void dtor_14176d9f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140056080() throw(...) {
    AddSetting<GameSettings>(sBloodSplatterFlare01Filename_Setting);
    crt_atexit(dtor_14176d9f0);
}
