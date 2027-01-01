// name: Setting_fUIRaceSexLight2Z_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc170 is the setting "fUIRaceSexLight2Z:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc170[];
extern "C" void dtor_1417ab830();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0a90() throw(...) {
    AddSetting<IniSettings>(desc_1420bc170);
    atexit(dtor_1417ab830);
}
