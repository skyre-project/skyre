// name: Setting_fDynamicDOFFarRange_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8f60 is the setting "fDynamicDOFFarRange:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f60[];
extern "C" void Setting_fDynamicDOFFarRange_Display_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401079d0() throw(...) {
    AddSetting<IniSettings>(fDynamicDOFFarRange_Display_Setting);
    crt_atexit(Setting_fDynamicDOFFarRange_Display_AtExit);
}
