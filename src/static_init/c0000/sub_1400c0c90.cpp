// name: Setting_fUIRaceSexLightDimmerValue_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc128 is the setting "fUIRaceSexLightDimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc128[];
extern "C" void dtor_1417ab970();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0c90() throw(...) {
    AddSetting<IniSettings>(desc_1420bc128);
    atexit(dtor_1417ab970);
}
