// name: Setting_fMapWorldYawRange_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc400 is the setting "fMapWorldYawRange:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc400[];
extern "C" void dtor_1417ac230();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1e30() throw(...) {
    AddSetting<IniSettings>(desc_1420bc400);
    atexit(dtor_1417ac230);
}
