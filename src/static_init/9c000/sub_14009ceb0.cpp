// name: Setting_iDebugTextSubPage_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b60b0 is the setting "iDebugTextSubPage:Display")
#include "types/SettingInit.h"
extern "C" char desc_1420b60b0[];
extern "C" void dtor_141795d60();
extern "C" int atexit(void (*)());

extern "C" void sub_14009ceb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b60b0);
    atexit(dtor_141795d60);
}
