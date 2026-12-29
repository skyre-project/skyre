// name: Setting_fNearDistance_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf9a8 is the setting "fNearDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf9a8[];
extern "C" void dtor_1417b2840();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e8dd0() throw(...) {
    AddSetting<IniSettings>(fNearDistance_Display_Setting);
    atexit(dtor_1417b2840);
}
