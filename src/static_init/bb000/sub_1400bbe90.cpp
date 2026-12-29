// name: Setting_bUserClosesLoadingMenu_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb410 is the setting "bUserClosesLoadingMenu:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb410[];
extern "C" void dtor_1417a89a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400bbe90() throw(...) {
    AddSetting<IniSettings>(bUserClosesLoadingMenu_Interface_Setting);
    crt_atexit(dtor_1417a89a0);
}
