// name: Setting_fUIRaceSexLight2Radius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc1d0 is the setting "fUIRaceSexLight2Radius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc1d0[];
extern "C" void dtor_1417ab740();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0910() throw(...) {
    AddSetting<IniSettings>(desc_1420bc1d0);
    atexit(dtor_1417ab740);
}
