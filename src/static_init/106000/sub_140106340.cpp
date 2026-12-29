// name: Setting_fIndBias_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8b18 is the setting "fIndBias:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b18[];
extern "C" void dtor_1417c50b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106340() throw(...) {
    AddSetting<IniSettings>(fIndBias_Display_Setting);
    atexit(dtor_1417c50b0);
}
