// name: Setting_fSparklesSize_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d88f0 is the setting "fSparklesSize:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d88f0[];
extern "C" void dtor_1417c4ca0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105d30() throw(...) {
    AddSetting<IniSettings>(fSparklesSize_Display_Setting);
    atexit(dtor_1417c4ca0);
}
