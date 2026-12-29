// name: Setting_fShadowBiasScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9078 is the setting "fShadowBiasScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9078[];
extern "C" void dtor_1417c6520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140108b40() throw(...) {
    AddSetting<IniSettings>(fShadowBiasScale_Display_Setting);
    atexit(dtor_1417c6520);
}
