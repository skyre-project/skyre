// name: Setting_fBookLightDimmerValue_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbcf0 is the setting "fBookLightDimmerValue:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbcf0[];
extern "C" void dtor_1417aa420();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bea60() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbcf0);
    atexit(dtor_1417aa420);
}
