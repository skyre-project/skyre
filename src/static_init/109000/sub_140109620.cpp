// name: Setting_fShadowDirectionalBiasScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9510 is the setting "fShadowDirectionalBiasScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9510[];
extern "C" void dtor_1417c6b90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140109620() throw(...) {
    AddSetting<IniSettings>(fShadowDirectionalBiasScale_Display_Setting);
    atexit(dtor_1417c6b90);
}
