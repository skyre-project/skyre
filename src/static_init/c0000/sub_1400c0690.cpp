// name: Setting_fUIPlayerSceneLightZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbe70 is the setting "fUIPlayerSceneLightZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bbe70[];
extern "C" void dtor_1417ab5b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0690() throw(...) {
    AddSetting<IniSettings>(desc_1420bbe70);
    atexit(dtor_1417ab5b0);
}
