// name: Setting_bValidateRenderTargets_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0400 is the setting "bValidateRenderTargets:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0400[];
extern "C" void dtor_1417b3020();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e9c80() throw(...) {
    AddSetting<IniSettings>(bValidateRenderTargets_Display_Setting);
    crt_atexit(dtor_1417b3020);
}
