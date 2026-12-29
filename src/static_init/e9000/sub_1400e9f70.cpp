// name: Setting_fGamma_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0340 is the setting "fGamma:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0340[];
extern "C" void dtor_1417b3200();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e9f70() throw(...) {
    AddSetting<IniPrefSettings>(fGamma_Display_Setting);
    atexit(dtor_1417b3200);
}
