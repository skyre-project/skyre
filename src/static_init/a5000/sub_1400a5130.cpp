// name: Setting_fDDOFPositionThreshold_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7450 is the setting "fDDOFPositionThreshold:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7450[];
extern "C" void dtor_14179bdf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5130() throw(...) {
    AddSetting<IniSettings>(fDDOFPositionThreshold_Display_Setting);
    atexit(dtor_14179bdf0);
}
