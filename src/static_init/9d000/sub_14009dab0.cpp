// name: Setting_sDebugText_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6098 is the setting "sDebugText:Display")
#include "types/SettingInit.h"
extern "C" char desc_1420b6098[];
extern "C" void dtor_141796680();
extern "C" int atexit(void (*)());

extern "C" void sub_14009dab0() throw(...) {
    AddSetting<IniSettings>(desc_1420b6098);
    atexit(dtor_141796680);
}
