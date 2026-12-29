// name: Setting_fDDOFAngleThreshold_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7438 is the setting "fDDOFAngleThreshold:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7438[];
extern "C" void dtor_14179bc60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a4eb0() throw(...) {
    AddSetting<IniSettings>(fDDOFAngleThreshold_Display_Setting);
    atexit(dtor_14179bc60);
}
