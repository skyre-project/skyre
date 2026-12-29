// name: Setting_fLowHealthIModStrengthMax_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7688 is the setting "fLowHealthIModStrengthMax:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7688[];
extern "C" void dtor_14179c1b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5730() throw(...) {
    AddSetting<IniSettings>(fLowHealthIModStrengthMax_Display_Setting);
    atexit(dtor_14179c1b0);
}
