// name: Setting_fUIRaceSexLight2DiffuseColorR_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc188 is the setting "fUIRaceSexLight2DiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc188[];
extern "C" void dtor_1417ab6a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0810() throw(...) {
    AddSetting<IniSettings>(desc_1420bc188);
    atexit(dtor_1417ab6a0);
}
