// name: Setting_fUIRaceSexLight2Y_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc158 is the setting "fUIRaceSexLight2Y:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc158[];
extern "C" void dtor_1417ab7e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0a10() throw(...) {
    AddSetting<IniSettings>(desc_1420bc158);
    atexit(dtor_1417ab7e0);
}
