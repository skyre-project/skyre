// name: Setting_iDetectionHighNumPicks_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b69b0 is the setting "iDetectionHighNumPicks")
#include "types/SettingInit.h"
extern "C" char DAT_1420b69b0[];
extern "C" void dtor_1417994e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a21d0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b69b0);
    atexit(dtor_1417994e0);
}
