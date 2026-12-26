// name: Setting_iDebugTextLeftRightOffset_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3098 is the setting "iDebugTextLeftRightOffset:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3098[];
extern "C" void Setting_iDebugTextLeftRightOffset_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f0420() throw(...) {
    AddSetting<IniSettings>(DAT_1420d3098);
    crt_atexit(Setting_iDebugTextLeftRightOffset_Display_AtExit);
}
