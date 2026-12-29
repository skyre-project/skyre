// name: Setting_bDisplayBoundingVolumes_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d08 is the setting "bDisplayBoundingVolumes:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5d08[];
extern "C" void dtor_141794f20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009b9e0() throw(...) {
    AddSetting<IniSettings>(bDisplayBoundingVolumes_General_Setting);
    crt_atexit(dtor_141794f20);
}
