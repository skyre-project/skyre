// name: Setting_fMapWorldMaxPanSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc3a0 is the setting "fMapWorldMaxPanSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc3a0[];
extern "C" void dtor_1417ac0f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1c30() throw(...) {
    AddSetting<IniSettings>(desc_1420bc3a0);
    atexit(dtor_1417ac0f0);
}
