// name: Setting_fDDOFFocusDelay_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b73d8 is the setting "fDDOFFocusDelay:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b73d8[];
extern "C" void dtor_14179bd50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5030() throw(...) {
    AddSetting<IniSettings>(fDDOFFocusDelay_Display_Setting);
    atexit(dtor_14179bd50);
}
