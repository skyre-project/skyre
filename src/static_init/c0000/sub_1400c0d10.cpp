// name: Setting_fUIRaceSexLightRadius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc110 is the setting "fUIRaceSexLightRadius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc110[];
extern "C" void dtor_1417ab9c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0d10() throw(...) {
    AddSetting<IniSettings>(desc_1420bc110);
    atexit(dtor_1417ab9c0);
}
