// name: Setting_fWaterSSRBlurAmount_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8e80 is the setting "fWaterSSRBlurAmount:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e80[];
extern "C" void dtor_1417c5bb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107580() throw(...) {
    AddSetting<IniSettings>(fWaterSSRBlurAmount_Display_Setting);
    atexit(dtor_1417c5bb0);
}
