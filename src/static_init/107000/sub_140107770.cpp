// name: Setting_bDOFBilateralBlur_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8f00 is the setting "bDOFBilateralBlur:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f00[];
extern "C" void dtor_1417c5cf0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140107770() throw(...) {
    AddSetting<IniSettings>(bDOFBilateralBlur_Display_Setting);
    crt_atexit(dtor_1417c5cf0);
}
