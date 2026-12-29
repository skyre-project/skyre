// name: Setting_fIBLFBloomIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8610 is the setting "fIBLFBloomIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8610[];
extern "C" void dtor_1417c3d50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401045c0() throw(...) {
    AddSetting<IniSettings>(fIBLFBloomIntensity_Display_Setting);
    atexit(dtor_1417c3d50);
}
