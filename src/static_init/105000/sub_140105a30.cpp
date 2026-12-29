// name: Setting_fSnowSparklesColorB_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d89e0 is the setting "fSnowSparklesColorB:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d89e0[];
extern "C" void dtor_1417c4ac0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105a30() throw(...) {
    AddSetting<IniSettings>(fSnowSparklesColorB_Display_Setting);
    atexit(dtor_1417c4ac0);
}
