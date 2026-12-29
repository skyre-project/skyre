// name: Setting_fTreesMidLODSwitchDist_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6790 is the setting "fTreesMidLODSwitchDist:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6790[];
extern "C" void dtor_1417c0fe0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff8b0() throw(...) {
    AddSetting<IniPrefSettings>(fTreesMidLODSwitchDist_Display_Setting);
    atexit(dtor_1417c0fe0);
}
