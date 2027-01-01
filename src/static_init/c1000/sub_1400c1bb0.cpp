// name: Setting_fMapWorldHeightAdjustmentForce_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc418 is the setting "fMapWorldHeightAdjustmentForce:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc418[];
extern "C" void dtor_1417ac0a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1bb0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc418);
    atexit(dtor_1417ac0a0);
}
