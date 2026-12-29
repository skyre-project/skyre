// name: Setting_fMaxFocusShadowMapDistance_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9190 is the setting "fMaxFocusShadowMapDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9190[];
extern "C" void dtor_1417c6920();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140109150() throw(...) {
    AddSetting<IniSettings>(fMaxFocusShadowMapDistance_Display_Setting);
    atexit(dtor_1417c6920);
}
