// name: Setting_fEaseAngleShutOff_LookIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ca8 is the setting "fEaseAngleShutOff:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1ca8[];
extern "C" void dtor_1417b4470();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebba0() throw(...) {
    AddSetting<IniSettings>(fEaseAngleShutOff_LookIK_Setting);
    atexit(dtor_1417b4470);
}
