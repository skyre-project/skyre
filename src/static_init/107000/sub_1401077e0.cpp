// name: Setting_bDoDepthOfField_Imagespace_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8ed0 is the setting "bDoDepthOfField:Imagespace")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8ed0[];
extern "C" void dtor_1417c5d40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401077e0() throw(...) {
    AddSetting<IniPrefSettings>(bDoDepthOfField_Imagespace_Setting);
    crt_atexit(dtor_1417c5d40);
}
