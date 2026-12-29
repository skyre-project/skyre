// name: Setting_fSafeZoneYWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2f88 is the setting "fSafeZoneYWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2f88[];
extern "C" void dtor_1417b5720();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f0030() throw(...) {
    AddSetting<IniSettings>(fSafeZoneYWide_Interface_Setting);
    atexit(dtor_1417b5720);
}
