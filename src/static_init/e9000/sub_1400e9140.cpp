// name: Setting_iAutoViewMinDistance_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cfa50 is the setting "iAutoViewMinDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cfa50[];
extern "C" void dtor_1417b2a70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e9140() throw(...) {
    AddSetting<IniSettings>(iAutoViewMinDistance_Display_Setting);
    crt_atexit(dtor_1417b2a70);
}
