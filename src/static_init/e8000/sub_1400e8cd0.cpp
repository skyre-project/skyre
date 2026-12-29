// name: Setting_fDefaultWorldFOV_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf9d8 is the setting "fDefaultWorldFOV:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf9d8[];
extern "C" void dtor_1417b27a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e8cd0() throw(...) {
    AddSetting<IniSettings>(fDefaultWorldFOV_Display_Setting);
    atexit(dtor_1417b27a0);
}
