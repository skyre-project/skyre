// name: Setting_fUIRaceSexLight2DiffuseColorG_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc1a0 is the setting "fUIRaceSexLight2DiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc1a0[];
extern "C" void dtor_1417ab650();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0790() throw(...) {
    AddSetting<IniSettings>(desc_1420bc1a0);
    atexit(dtor_1417ab650);
}
