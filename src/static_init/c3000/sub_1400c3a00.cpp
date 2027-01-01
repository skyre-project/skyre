// name: Setting_fGammaMin_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc7e8 is the setting "fGammaMin:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc7e8[];
extern "C" void dtor_1417ad2f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3a00() throw(...) {
    AddSetting<IniSettings>(desc_1420bc7e8);
    atexit(dtor_1417ad2f0);
}
