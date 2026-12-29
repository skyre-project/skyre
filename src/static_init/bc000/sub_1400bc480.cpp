// name: Setting_fUILogoModel_ThumbstickToRotateSpeed_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb548 is the setting "fUILogoModel_ThumbstickToRotateSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb548[];
extern "C" void dtor_1417a8d60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc480() throw(...) {
    AddSetting<IniSettings>(fUILogoModel_ThumbstickToRotateSpeed_Interface_Setting);
    crt_atexit(dtor_1417a8d60);
}
