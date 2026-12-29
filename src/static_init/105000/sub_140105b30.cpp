// name: Setting_fSnowSparklesColorR_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d89b0 is the setting "fSnowSparklesColorR:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d89b0[];
extern "C" void dtor_1417c4b60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105b30() throw(...) {
    AddSetting<IniSettings>(fSnowSparklesColorR_Display_Setting);
    atexit(dtor_1417c4b60);
}
