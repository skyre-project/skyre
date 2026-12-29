// name: Setting_fNoLODFarDistanceMax_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf978 is the setting "fNoLODFarDistanceMax:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf978[];
extern "C" void Setting_fNoLODFarDistanceMax_Display_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400e8e50() throw(...) {
    AddSetting<IniSettings>(fNoLODFarDistanceMax_Display_Setting);
    crt_atexit(Setting_fNoLODFarDistanceMax_Display_AtExit);
}
