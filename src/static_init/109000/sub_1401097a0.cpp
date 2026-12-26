// name: Setting_fSunShadowUpdateTime_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9498 is the setting "fSunShadowUpdateTime:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9498[];
extern "C" void dtor_1417c6c80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401097a0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d9498);
    atexit(dtor_1417c6c80);
}
