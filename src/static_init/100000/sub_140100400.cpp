// name: Setting_fDefaultFOV_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6b80 is the setting "fDefaultFOV:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6b80[];
extern "C" void dtor_1417c1740();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100400() throw(...) {
    AddSetting<IniSettings>(fDefaultFOV_Display_Setting);
    atexit(dtor_1417c1740);
}
