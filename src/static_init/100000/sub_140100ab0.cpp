// name: Setting_iEnableShadowCastingFlag_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6cf8 is the setting "iEnableShadowCastingFlag:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6cf8[];
extern "C" void dtor_1417c1c00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140100ab0() throw(...) {
    AddSetting<IniSettings>(iEnableShadowCastingFlag_Display_Setting);
    crt_atexit(dtor_1417c1c00);
}
