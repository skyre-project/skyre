// name: Setting_sPosePlayerRaceSexMenu_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb870 is the setting "sPosePlayerRaceSexMenu:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb870[];
extern "C" void dtor_1417a9960();
extern "C" int atexit(void (*)());

extern "C" void sub_1400bd700() throw(...) {
    AddSetting<IniSettings>(sPosePlayerRaceSexMenu_Interface_Setting);
    atexit(dtor_1417a9960);
}
