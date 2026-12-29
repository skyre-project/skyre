// name: Setting_fDecreaseDRMilliseconds_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d04a8 is the setting "fDecreaseDRMilliseconds:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d04a8[];
extern "C" void dtor_1417b31b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e9ef0() throw(...) {
    AddSetting<IniSettings>(fDecreaseDRMilliseconds_Display_Setting);
    atexit(dtor_1417b31b0);
}
