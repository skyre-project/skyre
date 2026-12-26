// name: Setting_bUse16BitsDepthTarget_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d73c0 is the setting "bUse16BitsDepthTarget:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d73c0[];
extern "C" void dtor_1417c34d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103900() throw(...) {
    AddSetting<IniSettings>(DAT_1420d73c0);
    crt_atexit(dtor_1417c34d0);
}
