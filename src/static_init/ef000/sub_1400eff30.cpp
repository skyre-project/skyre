// name: Setting_fSafeZoneXWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2f70 is the setting "fSafeZoneXWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2f70[];
extern "C" void dtor_1417b5680();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eff30() throw(...) {
    AddSetting<IniSettings>(fSafeZoneXWide_Interface_Setting);
    atexit(dtor_1417b5680);
}
