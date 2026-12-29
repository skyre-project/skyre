// name: Setting_fSparklesDensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d88c0 is the setting "fSparklesDensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d88c0[];
extern "C" void dtor_1417c4bb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105bb0() throw(...) {
    AddSetting<IniSettings>(fSparklesDensity_Display_Setting);
    atexit(dtor_1417c4bb0);
}
