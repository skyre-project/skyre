// name: Setting_fPlayerRotationAngle_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb810 is the setting "fPlayerRotationAngle:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb810[];
extern "C" void dtor_1417a9820();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bd4c0() throw(...) {
    AddSetting<IniSettings>(fPlayerRotationAngle_Interface_Setting);
    crt_atexit(dtor_1417a9820);
}
