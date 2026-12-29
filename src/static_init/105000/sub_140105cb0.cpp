// name: Setting_fSparklesMaxDistance_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8950 is the setting "fSparklesMaxDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8950[];
extern "C" void dtor_1417c4c50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105cb0() throw(...) {
    AddSetting<IniSettings>(fSparklesMaxDistance_Display_Setting);
    atexit(dtor_1417c4c50);
}
