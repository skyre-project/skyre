// name: Setting_bDynamicDOF_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b73c0 is the setting "bDynamicDOF:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b73c0[];
extern "C" void dtor_14179ae30();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4ab0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b73c0);
    atexit(dtor_14179ae30);
}
