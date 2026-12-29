// name: Setting_fIBLFAnamorphicsIntensityFar_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8658 is the setting "fIBLFAnamorphicsIntensityFar:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8658[];
extern "C" void dtor_1417c3d00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104540() throw(...) {
    AddSetting<IniSettings>(fIBLFAnamorphicsIntensityFar_Display_Setting);
    atexit(dtor_1417c3d00);
}
