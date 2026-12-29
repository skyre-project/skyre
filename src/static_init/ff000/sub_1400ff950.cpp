// name: Setting_bDisableHighTreeShadow_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d67f0 is the setting "bDisableHighTreeShadow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d67f0[];
extern "C" void dtor_1417c1030();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ff950() throw(...) {
    AddSetting<IniSettings>(bDisableHighTreeShadow_Display_Setting);
    crt_atexit(dtor_1417c1030);
}
