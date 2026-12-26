// name: Setting_fDecalLifetime_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 142079280 is the setting "fDecalLifetime:Display")
#include "types/SettingInit.h"
extern "C" char g_142079280[];
extern "C" void dtor_141741970();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14000fe60() throw(...) {
    AddSetting<IniSettings>(g_142079280);
    atexit(dtor_141741970);
}
