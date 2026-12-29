// name: Setting_bDoRadialBlur_Imagespace_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9110 is the setting "bDoRadialBlur:Imagespace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9110[];
extern "C" void dtor_1417c67e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140108f70() throw(...) {
    AddSetting<IniSettings>(bDoRadialBlur_Imagespace_Setting);
    crt_atexit(dtor_1417c67e0);
}
