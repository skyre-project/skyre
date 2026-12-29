// name: Setting_iLandscapeMultiNormalTilingFactor_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8e48 is the setting "iLandscapeMultiNormalTilingFactor:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e48[];
extern "C" void dtor_1417c5b60();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140107510() throw(...) {
    AddSetting<IniSettings>(iLandscapeMultiNormalTilingFactor_Display_Setting);
    crt_atexit(dtor_1417c5b60);
}
