// name: Setting_fPlayerFlyingMountTravelMaxHeight_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b18a8 is the setting "fPlayerFlyingMountTravelMaxHeight:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b18a8[];
extern "C" void dtor_14178b860();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140083ca0() throw(...) {
    AddSetting<IniSettings>(fPlayerFlyingMountTravelMaxHeight_GENERAL_Setting);
    crt_atexit(dtor_14178b860);
}
