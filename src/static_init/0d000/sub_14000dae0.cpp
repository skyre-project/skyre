// name: Setting_uiCellFrameCaptureMinTime_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142077bc8 is the setting "uiCellFrameCaptureMinTime:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077bc8[];
extern "C" void Setting_uiCellFrameCaptureMinTime_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000dae0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077bc8);
    atexit(Setting_uiCellFrameCaptureMinTime_General_AtExit);
}
