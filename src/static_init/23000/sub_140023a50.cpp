// name: Setting_bUsePrecipitationOcclusion_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 14209e570 is the setting "bUsePrecipitationOcclusion:Display")
#include "types/SettingInit.h"
extern "C" char g_14209e570[];
extern "C" void dtor_14174dff0();
extern "C" int atexit(void (*)());

extern "C" void sub_140023a50() throw(...) {
    AddSetting<IniPrefSettings>(g_14209e570);
    atexit(dtor_14174dff0);
}
