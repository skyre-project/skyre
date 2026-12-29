// name: Setting_fSAO_CS_Bias_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8aa0 is the setting "fSAO_CS_Bias:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8aa0[];
extern "C" void dtor_1417c4ed0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106070() throw(...) {
    AddSetting<IniSettings>(fSAO_CS_Bias_Display_Setting);
    atexit(dtor_1417c4ed0);
}
