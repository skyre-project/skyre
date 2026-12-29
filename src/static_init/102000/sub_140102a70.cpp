// name: Setting_bDisableZPrepassOutput_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d72e0 is the setting "bDisableZPrepassOutput:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d72e0[];
extern "C" void dtor_1417c2cf0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140102a70() throw(...) {
    AddSetting<IniSettings>(bDisableZPrepassOutput_Display_Setting);
    crt_atexit(dtor_1417c2cf0);
}
