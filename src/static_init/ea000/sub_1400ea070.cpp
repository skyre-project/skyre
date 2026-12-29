// name: Setting_fLowestDynamicHeightRatio_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0448 is the setting "fLowestDynamicHeightRatio:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0448[];
extern "C" void dtor_1417b32a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ea070() throw(...) {
    AddSetting<IniSettings>(fLowestDynamicHeightRatio_Display_Setting);
    atexit(dtor_1417b32a0);
}
