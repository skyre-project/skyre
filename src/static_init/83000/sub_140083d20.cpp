// name: Setting_fPlayerFlyingMountTravelMinHeight_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b1890 is the setting "fPlayerFlyingMountTravelMinHeight:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b1890[];
extern "C" void dtor_14178b8b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140083d20() throw(...) {
    AddSetting<IniSettings>(fPlayerFlyingMountTravelMinHeight_GENERAL_Setting);
    crt_atexit(dtor_14178b8b0);
}
