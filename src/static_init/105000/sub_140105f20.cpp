// name: Setting_iSnowSparklesColor_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8998 is the setting "iSnowSparklesColor:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8998[];
extern "C" void dtor_1417c4de0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140105f20() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8998);
    crt_atexit(dtor_1417c4de0);
}
