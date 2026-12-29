// name: Setting_fVolumetricLightingWindFallingSpeed_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d7198 is the setting "fVolumetricLightingWindFallingSpeed:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7198[];
extern "C" void dtor_1417c2700();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140102240() throw(...) {
    AddSetting<IniSettings>(fVolumetricLightingWindFallingSpeed_Display_Setting);
    atexit(dtor_1417c2700);
}
