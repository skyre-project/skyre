// name: Setting_fExponentialShadowMapScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9160 is the setting "fExponentialShadowMapScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9160[];
extern "C" void dtor_1417c6880();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140109050() throw(...) {
    AddSetting<IniSettings>(fExponentialShadowMapScale_Display_Setting);
    atexit(dtor_1417c6880);
}
