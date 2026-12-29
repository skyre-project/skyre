// name: Setting_fDOFCenterWeight_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8a28 is the setting "fDOFCenterWeight:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8a28[];
extern "C" void Setting_fDOFCenterWeight_Display_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401055b0() throw(...) {
    AddSetting<IniSettings>(fDOFCenterWeight_Display_Setting);
    crt_atexit(Setting_fDOFCenterWeight_Display_AtExit);
}
