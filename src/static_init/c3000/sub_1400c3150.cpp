// name: Setting_fLoadGameFadeSecs_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc6f8 is the setting "fLoadGameFadeSecs:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc6f8[];
extern "C" void dtor_1417acd80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c3150() throw(...) {
    AddSetting<IniSettings>(desc_1420bc6f8);
    atexit(dtor_1417acd80);
}
