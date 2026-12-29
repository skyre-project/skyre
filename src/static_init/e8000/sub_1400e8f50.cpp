// name: Setting_fNoLODFarDistancePct_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf990 is the setting "fNoLODFarDistancePct:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf990[];
extern "C" void dtor_1417b2930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e8f50() throw(...) {
    AddSetting<IniSettings>(fNoLODFarDistancePct_Display_Setting);
    atexit(dtor_1417b2930);
}
