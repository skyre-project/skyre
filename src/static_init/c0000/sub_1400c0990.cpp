// name: Setting_fUIRaceSexLight2X_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc140 is the setting "fUIRaceSexLight2X:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc140[];
extern "C" void dtor_1417ab790();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0990() throw(...) {
    AddSetting<IniSettings>(desc_1420bc140);
    atexit(dtor_1417ab790);
}
