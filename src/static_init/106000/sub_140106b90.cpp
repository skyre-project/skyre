// name: Setting_fTAASharpen_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8c38 is the setting "fTAASharpen:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8c38[];
extern "C" void dtor_1417c5600();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106b90() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8c38);
    atexit(dtor_1417c5600);
}
