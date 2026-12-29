// name: Setting_iDebugTextTopBottomOffset_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3080 is the setting "iDebugTextTopBottomOffset:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3080[];
extern "C" void dtor_1417b5890();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f0490() throw(...) {
    AddSetting<IniSettings>(iDebugTextTopBottomOffset_Display_Setting);
    crt_atexit(dtor_1417b5890);
}
