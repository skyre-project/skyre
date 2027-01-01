// name: Setting_fMapWorldMinPanSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc388 is the setting "fMapWorldMinPanSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc388[];
extern "C" void dtor_1417ac190();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1d30() throw(...) {
    AddSetting<IniSettings>(desc_1420bc388);
    atexit(dtor_1417ac190);
}
