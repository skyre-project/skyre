// name: Setting_fNoLODFarDistanceMin_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf960 is the setting "fNoLODFarDistanceMin:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf960[];
extern "C" void dtor_1417b28e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e8ed0() throw(...) {
    AddSetting<IniSettings>(fNoLODFarDistanceMin_Display_Setting);
    atexit(dtor_1417b28e0);
}
