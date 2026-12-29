// name: Setting_iSnowNoiseTextureSize_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d89f8 is the setting "iSnowNoiseTextureSize")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d89f8[];
extern "C" void dtor_1417c4d90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140105eb0() throw(...) {
    AddSetting<IniSettings>(iSnowNoiseTextureSize_Setting);
    crt_atexit(dtor_1417c4d90);
}
