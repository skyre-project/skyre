// name: Setting_iRadialBlurLevel_Imagespace_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9128 is the setting "iRadialBlurLevel:Imagespace")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9128[];
extern "C" void dtor_1417c6830();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140108fe0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d9128);
    crt_atexit(dtor_1417c6830);
}
