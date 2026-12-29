// name: Setting_fPlayerFaceEditDistance_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb7f8 is the setting "fPlayerFaceEditDistance:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb7f8[];
extern "C" void dtor_1417a97d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bd440() throw(...) {
    AddSetting<IniSettings>(fPlayerFaceEditDistance_Interface_Setting);
    crt_atexit(dtor_1417a97d0);
}
