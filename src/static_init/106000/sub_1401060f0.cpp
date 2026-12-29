// name: Setting_fSAO_CS_Intensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8a70 is the setting "fSAO_CS_Intensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8a70[];
extern "C" void dtor_1417c4f20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401060f0() throw(...) {
    AddSetting<IniSettings>(fSAO_CS_Intensity_Display_Setting);
    crt_atexit(dtor_1417c4f20);
}
