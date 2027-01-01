// name: Setting_fGammaMax_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc800 is the setting "fGammaMax:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc800[];
extern "C" void dtor_1417ad2a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3980() throw(...) {
    AddSetting<IniSettings>(desc_1420bc800);
    atexit(dtor_1417ad2a0);
}
