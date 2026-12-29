// name: Setting_sUIMistMenu_DefaultLogoCameraPath_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb728 is the setting "sUIMistMenu_DefaultLogoCameraPath:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb728[];
extern "C" void dtor_1417a95d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bd1e0() throw(...) {
    AddSetting<IniSettings>(sUIMistMenu_DefaultLogoCameraPath_Interface_Setting);
    crt_atexit(dtor_1417a95d0);
}
