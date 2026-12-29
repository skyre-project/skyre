// name: Setting_bCreateShadowRenderTarget_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d73a8 is the setting "bCreateShadowRenderTarget:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d73a8[];
extern "C" void dtor_1417c3430();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103820() throw(...) {
    AddSetting<IniSettings>(bCreateShadowRenderTarget_Display_Setting);
    crt_atexit(dtor_1417c3430);
}
