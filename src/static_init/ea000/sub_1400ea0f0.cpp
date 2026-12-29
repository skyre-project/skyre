// name: Setting_fLowestDynamicWidthRatio_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0430 is the setting "fLowestDynamicWidthRatio:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0430[];
extern "C" void dtor_1417b32f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ea0f0() throw(...) {
    AddSetting<IniSettings>(fLowestDynamicWidthRatio_Display_Setting);
    crt_atexit(dtor_1417b32f0);
}
