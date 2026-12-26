// name: Setting_iPostProcessMilliseconds_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf640 is the setting "iPostProcessMilliseconds:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf640[];
extern "C" void dtor_1417b2210();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e7d70() throw(...) {
    AddSetting<IniSettings>(DAT_1420cf640);
    crt_atexit(dtor_1417b2210);
}
