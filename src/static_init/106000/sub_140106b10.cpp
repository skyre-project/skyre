// name: Setting_fTAAPostSharpen_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8c80 is the setting "fTAAPostSharpen:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8c80[];
extern "C" void dtor_1417c55b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106b10() throw(...) {
    AddSetting<IniSettings>(fTAAPostSharpen_Display_Setting);
    atexit(dtor_1417c55b0);
}
