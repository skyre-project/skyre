// name: Setting_fUILogoModel_RotationPauseDuration_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb560 is the setting "fUILogoModel_RotationPauseDuration:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb560[];
extern "C" void dtor_1417a8cc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc380() throw(...) {
    AddSetting<IniSettings>(fUILogoModel_RotationPauseDuration_Interface_Setting);
    crt_atexit(dtor_1417a8cc0);
}
