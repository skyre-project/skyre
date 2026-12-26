// name: Setting_iPostProcessMillisecondsEditor_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf670 is the setting "iPostProcessMillisecondsEditor:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf670[];
extern "C" void dtor_1417b2260();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e7de0() throw(...) {
    AddSetting<IniSettings>(DAT_1420cf670);
    crt_atexit(dtor_1417b2260);
}
