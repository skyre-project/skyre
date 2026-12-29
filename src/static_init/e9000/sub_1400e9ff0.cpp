// name: Setting_fIncreaseDRMilliseconds_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d04c0 is the setting "fIncreaseDRMilliseconds:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d04c0[];
extern "C" void dtor_1417b3250();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e9ff0() throw(...) {
    AddSetting<IniSettings>(fIncreaseDRMilliseconds_Display_Setting);
    atexit(dtor_1417b3250);
}
