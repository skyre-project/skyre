// name: Setting_bFXAAEnabled_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6a88 is the setting "bFXAAEnabled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6a88[];
extern "C" void dtor_1417c1320();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ffd60() throw(...) {
    AddSetting<IniPrefSettings>(bFXAAEnabled_Display_Setting);
    crt_atexit(dtor_1417c1320);
}
