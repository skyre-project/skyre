// name: Setting_fUIRaceSexLightY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc098 is the setting "fUIRaceSexLightY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc098[];
extern "C" void dtor_1417aba60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0e10() throw(...) {
    AddSetting<IniSettings>(desc_1420bc098);
    atexit(dtor_1417aba60);
}
