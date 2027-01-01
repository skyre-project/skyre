// name: Setting_fUIRaceSexLight2DiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc1b8 is the setting "fUIRaceSexLight2DiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc1b8[];
extern "C" void dtor_1417ab600();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0710() throw(...) {
    AddSetting<IniSettings>(desc_1420bc1b8);
    atexit(dtor_1417ab600);
}
