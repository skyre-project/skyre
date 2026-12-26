// name: Setting_fAngleMaxEase_LookIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c90 is the setting "fAngleMaxEase:LookIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1c90[];
extern "C" void dtor_1417b42e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eb920() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1c90);
    atexit(dtor_1417b42e0);
}
