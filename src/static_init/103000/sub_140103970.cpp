// name: Setting_bUse64bitsHDRRenderTarget_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7378 is the setting "bUse64bitsHDRRenderTarget:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7378[];
extern "C" void dtor_1417c3520();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103970() throw(...) {
    AddSetting<IniPrefSettings>(bUse64bitsHDRRenderTarget_Display_Setting);
    crt_atexit(dtor_1417c3520);
}
