// name: Setting_fDynamicDOFBlurMultiplierMin_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc8d8 is the setting "fDynamicDOFBlurMultiplierMin:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc8d8[];
extern "C" void dtor_1417ad1b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3800() throw(...) {
    AddSetting<IniSettings>(desc_1420bc8d8);
    atexit(dtor_1417ad1b0);
}
