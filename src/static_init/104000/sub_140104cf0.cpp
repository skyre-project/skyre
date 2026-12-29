// name: Setting_bDownSampleNormalSSR_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8780 is the setting "bDownSampleNormalSSR:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8780[];
extern "C" void dtor_1417c4200();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140104cf0() throw(...) {
    AddSetting<IniSettings>(bDownSampleNormalSSR_Display_Setting);
    crt_atexit(dtor_1417c4200);
}
