// name: Setting_fSafeZoneX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2fa0 is the setting "fSafeZoneX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2fa0[];
extern "C" void dtor_1417b5630();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400efeb0() throw(...) {
    AddSetting<IniSettings>(fSafeZoneX_Interface_Setting);
    atexit(dtor_1417b5630);
}
