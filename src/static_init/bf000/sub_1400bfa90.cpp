// name: Setting_fUICameraNearDistance_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbe10 is the setting "fUICameraNearDistance:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbe10[];
extern "C" void dtor_1417aae30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bfa90() throw(...) {
    AddSetting<IniSettings>(fUICameraNearDistance_Interface_Setting);
    atexit(dtor_1417aae30);
}
