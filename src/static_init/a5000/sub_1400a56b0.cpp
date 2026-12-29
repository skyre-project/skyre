// name: Setting_fLowHealthIModInterval_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7658 is the setting "fLowHealthIModInterval:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7658[];
extern "C" void dtor_14179c160();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a56b0() throw(...) {
    AddSetting<IniSettings>(fLowHealthIModInterval_Display_Setting);
    atexit(dtor_14179c160);
}
