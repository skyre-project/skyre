// name: Setting_fDynamicDOFBlurMultiplierMax_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc8f0 is the setting "fDynamicDOFBlurMultiplierMax:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc8f0[];
extern "C" void dtor_1417ad160();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3780() throw(...) {
    AddSetting<IniSettings>(desc_1420bc8f0);
    atexit(dtor_1417ad160);
}
