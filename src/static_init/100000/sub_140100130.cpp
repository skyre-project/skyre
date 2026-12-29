// name: Setting_fLightLODRange_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6ad0 is the setting "fLightLODRange:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6ad0[];
extern "C" void dtor_1417c15a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100130() throw(...) {
    AddSetting<IniSettings>(fLightLODRange_Display_Setting);
    atexit(dtor_1417c15a0);
}
