// name: Setting_fFastTravelFadeSecs_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc528 is the setting "fFastTravelFadeSecs:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc528[];
extern "C" void dtor_1417ac430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2220() throw(...) {
    AddSetting<IniSettings>(desc_1420bc528);
    atexit(dtor_1417ac430);
}
